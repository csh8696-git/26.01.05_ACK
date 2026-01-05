#include <string>
#include <vector>

using namespace std;

string solution(string phone_number) {
	string answer = "";
	//	//내용물 전환을 위한 문자열 백터로 변환(a)
	//	std::vector<std::string> a;
	//	a.push_back(phone_number);
	//	//뒤 4자리를 제외한 내용 *로 치환
	//	if (a.size() > 4)
	//	{
	//		for (int i = 0; i < a.size() - 4; i++)
	//		{
	//			a[i] = "*";
	//		}
	//	}
	//	//string b 를 이용하여 a의 내용물 answer에 대입
	//	for (const std::string b : a)
	//	{
	//		answer += b;
	//	}
	//	return answer;
	//}
	for (int i = 0; i < phone_number.size() - 4; i++)
	{	//'' 사이에 빈 공간이 있으면 안된다.
		phone_number[i] = '*';
	}
	answer = phone_number;
	return answer;
}

string solution(string phone_number) {
	string answer = phone_number;
	for (int i = 0; i < answer.size() - 4; i++) {
		answer.replace(i, 1, "*");
	}
	return answer;
}
std::string solution(std::string s) {
	return s.replace(s.begin(), s.end() - 4, s.size() - 4, '*');
}