#include "pch.h"
#include "CppUnitTest.h"
#include "../Vector.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestVector
{
	TEST_CLASS(UnitTestVector)
	{
	public:

		TEST_METHOD(TestConstructorsAndGetters)
		{
			Vector v(15);
			Assert::AreEqual(15, v.getMaxSize());
			Assert::AreEqual(0, v.getCount());

			int arr[] = { 1, 2, 3 };
			Vector v2(10, 3, arr);
			Assert::AreEqual(3, v2.getCount());
			Assert::AreEqual(1, v2[0]);
			Assert::AreEqual(3, v2[2]);
		}

		TEST_METHOD(TestScalarMultiplication)
		{
			int arr[] = { 2, -4, 5 };
			Vector v(10, 3, arr);

			Vector result = v * 3;

			Assert::AreEqual(6, result[0]);
			Assert::AreEqual(-12, result[1]);
			Assert::AreEqual(15, result[2]);

			Vector result2 = 2 * v;
			Assert::AreEqual(4, result2[0]);
			Assert::AreEqual(-8, result2[1]);
		}

		TEST_METHOD(TestVectorNorm)
		{
			int arr[] = { 3, 4 };
			Vector v(10, 2, arr);

			Assert::AreEqual(5.0, v.norm(), 0.0001);
		}

		TEST_METHOD(TestEqualityOperators)
		{
			int arr1[] = { 1, 2, 3 };
			int arr2[] = { 1, 2, 3 };
			int arr3[] = { 1, 99, 3 };

			Vector v1(10, 3, arr1);
			Vector v2(10, 3, arr2);
			Vector v3(10, 3, arr3);

			Assert::IsTrue(v1 == v2);
			Assert::IsFalse(v1 == v3);

			Assert::IsTrue(v1 != v3);
			Assert::IsFalse(v1 != v2);
		}

		TEST_METHOD(TestIncrementOperator)
		{
			int arr[] = { 0, 5 };
			Vector v(10, 2, arr);

			Vector v_pre = ++v;
			Assert::AreEqual(1, v_pre[0]);
			Assert::AreEqual(6, v_pre[1]);

			Assert::AreEqual(1, v[0]);

			Vector v_post = v++;
			Assert::AreEqual(1, v_post[0]);
			Assert::AreEqual(2, v[0]);
		}
	};
}