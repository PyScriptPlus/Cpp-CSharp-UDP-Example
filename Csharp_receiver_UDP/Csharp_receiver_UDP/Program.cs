using System;
using System.Net;
using System.Net.Sockets;
using System.Text;

namespace Csharp_receiver_UDP
{
	class Program
	{
		public static void Main()
		{
			UdpClient udpc = new UdpClient(2525);
			IPEndPoint ep = null;
			while(true)
			{
				byte[] rdata = udpc.Receive(ref ep);
				string data = Encoding.ASCII.GetString(rdata);
				Console.WriteLine(data);
			}
		}
	}
}
