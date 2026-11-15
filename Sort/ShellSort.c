#include<stdio.h>

void ShellSort(int* a, int n)
{
	int gap = n;
	while (gap > 1)
	{
		//+1保证最后一个gap一定是1
		//gap>1是预排序
		//gap==1是插入排序
		gap = gap / 3 + 1;
		for (int j = 0;j < gap;j++)
		{
			for (size_t i = j;i < n - gap;i += gap)
			{
				int end = i;
				int tmp = a[end + gap];
				while (end >= 0)
				{
					if (tmp < a[end + gap])
					{
						a[end - gap] = a[end];
						end -= gap;
					}
					else
					{
						break;
					}
				}
				a[end + gap] = tmp;
			}
		}
	}




	/*
	三层循环变为二层循环，时间复杂度仍然为O(N^1.3)
	与三层循环的区别是二层循环不再是一个gap组一个gap组进行排序
	而是依次排每个gap组的第一个，第二个，第三个
	例如第一次排下标为 1 为起点的gap=3的第一个元素，第二次排下标为2的gap组，以此类推
	*/
	//int gap = n;
	//while (gap > 0)
	//{
	//	gap = gap / 3 + 1;
	//	
	//		for (size_t i = j;i < n - gap;++i)
	//		{
	//			int end = i;
	//			int tmp = a[end + gap];
	//			while (end >= 0)
	//			{
	//				if (tmp < a[end + gap])
	//				{
	//					a[end - gap] = a[end];
	//					end -= gap;
	//				}
	//				else
	//				{
	//					break;
	//				}
	//			}
	//			a[end + gap] = tmp;
	//		}
	//	
	//}

}