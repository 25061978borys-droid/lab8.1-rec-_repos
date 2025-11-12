#include "pch.h"
#include "CppUnitTest.h"
#include <cassert>
#include "../ЛБ№8.1 (рек)/FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest81рек
{
	TEST_CLASS(UnitTest81рек)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            void RunTests()
            {
                {
                    const char* s = "a+b-c+x+y-z";
                    assert(CountRec(s) == 2);

                    char result[201] = "";
                    ChangeRec(s, result);
                    assert(strcmp(result, "a****x****z") == 0);
                }

                {
                    const char* s = "++a-b+c-d-";
                    assert(CountRec(s) == 1);

                    char result[201] = "";
                    ChangeRec(s, result);
                    assert(strcmp(result, "++****c-d-") == 0);
                }

                {
                    const char* s = "abc";
                    assert(CountRec(s) == 0);

                    char result[201] = "";
                    Change(s, result);
                    assert(strcmp(result, "abc") == 0);
                }

                {
                    const char* s = "+a-";
                    assert(CountRec(s) == 1);

                    char result[201] = "";
                    ChangeRec(s, result);
                    assert(strcmp(result, "****") == 0);
                }

                {
                    const char* s = "no symbols here";
                    assert(CountRec(s) == 0);

                    char result[201] = "";
                    ChangeRec(s, result);
                    assert(strcmp(result, "no symbols here") == 0);
                }

                cout << "All unit tests passed successfully ✅" << endl;
                Assert::AreEqual(0, 0);
            }
		}
	};
}
