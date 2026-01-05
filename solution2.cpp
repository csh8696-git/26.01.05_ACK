#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int solution(vector<int> numbers) {
	int answer = 45;//꼼수다 정답은 일치하지만 없는 값을 찾아 더하는 것이 아님.
	for (int i = 0; i < numbers.size(); i++)
	{
		answer -= numbers[i];
	}
	return answer;
}
int solution(vector<int> numbers) {
	int answer = 0;
	int a = 0;//최솟값
	sort(numbers.begin(), numbers.end());//numbers 오름차순 정렬
	for (int i = 0; i < 10; i++)
	{	//0부터 있는지 순회, 있으면 a 증가 없다면 i값(없는 수)을 답안에 추가
		if (i != numbers[a])
		{
			answer += i;
		}
		else
			a++;
	}
	return answer;
}

#include <vector>
#include <numeric>
int solution(std::vector<int> n) { return 45 - reduce(n.cbegin(), n.cend()); }
