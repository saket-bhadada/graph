#include <iostream>
#include <algorithm>
#define max 100
int graph[max][max];
int visited[max];
int queue[max];
int front=-1,rear=-1,v;
int enqueue(int value)
{
    if(front = -1&&rear=-1)
    {
        front =0;
        queue[++rear] = value;
    }
    else if(rear == max-1)
    {
        std::cout << "overflow\n";
    }
    else
    {
        queue[++rear]=value;
    }
}
int dequeue()
  {
  	if(front==-1 || front>rear)
  	{
  		return -1;
	  }
	  return queue[front++];
  }
int bfs(int value,int start)
{
    int current;
    visited[start] = 1;
    enqueue(start);
    while(front<=rear)
    {
        std::cout << dequeue() << "\n";
        current = dequeue();
        for(int i=0;i<value;i++)
        {
            if(graph[current][i]==1&&!visited[i])
            {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}
int main()
{
    int i,j,start;
    std::cout<<"enter the vertices:";
    std::cin >> v;
    std::cout << "\nenter the adjancy matrix";
    for(i=0;i<v;i++)
  	{
  		visited[i]=0;
  		for(j=0;j<v;j++)
  		{
  			std::cin >> graph[i][j];
		}
	  }
  	std::cout << "node from where you want to start:";
  	std::cin >> start;
  	bfs(v,start);
 
}