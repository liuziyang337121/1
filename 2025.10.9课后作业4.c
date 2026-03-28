#include<stdio.h>
#include<math.h>

int main(){
	int n,n1;
	scanf("%d",&n);
	int len = 0;
	n1 = n;
	while (n1>=1){
		len += 1;
		n1 = n1/10;
	}
	//printf("n 的长度是：%d \n",len);
	
	int contrary,digit,n2;
	n2 = n;
	int i = 1;
	while (i<=len){
		digit = n2%10;
		contrary += digit*(pow(10,(len-i)));		
		n2 = n2/10;
		i++;
	}
	printf("n 的镜像数 = %d \n",contrary);
	
	int sum=0;
	sum = contrary+n;
	printf("和 = %d \n",sum);
	//printf("sum = %d \n",sum);
	
	//下面判断和是否是回文数 

	int lon = 0;
	int sum1 = sum;
	while (sum1>=1){
		lon += 1;
		sum1 = sum1/10;
	}
	//printf("sum 的长度是：%d \n",lon);
	
	int contrary1,digit1,sum2;
	sum2 = sum;
	int ii = 1;
	while (ii<=lon){
		digit1 = sum2%10;
		contrary1 += digit1*(pow(10,(lon-ii)));		
		sum2 = sum2/10;
		ii += 1;
	}
	contrary1 -= 1;
	//printf("sum 的镜像数 = %d \n",contrary1);
	
	if (contrary1 == sum){
		printf("回文和"); 
	} else {
		printf("非回文和");
	}
	return 0;
} 








