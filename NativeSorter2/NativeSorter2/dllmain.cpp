#include <algorithm> // for std::sort
#include <windows.h> // required for __declspec

extern "C" // ensure function name isn’t mangled
{
    __declspec(dllexport) void SortArray(int* array, int length)
    {
        std::sort(array, array + length);
    }
}
