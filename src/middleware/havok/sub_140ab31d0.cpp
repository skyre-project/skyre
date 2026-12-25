// name: hkStackTracer_DebugOutput  // src: GUESS (confidence: high) (converts a text to UTF-16 and hands it to OutputDebugString)
// sub_140ab31d0: convert narrow debug string to wide (mbstowcs_s, _TRUNCATE) and OutputDebugStringW it.
#include <windows.h>
#include <stddef.h>

extern "C" __declspec(dllimport) int mbstowcs_s(size_t* pReturnValue, wchar_t* dst, size_t sizeInWords, const char* src, size_t count);

extern "C" void sub_140ab31d0(const char* SrcBuf) {
    wchar_t DstBuf[516];
    size_t PtNumOfCharConverted;
    mbstowcs_s(&PtNumOfCharConverted, DstBuf, 0x200, SrcBuf, (size_t)-1);
    OutputDebugStringW(DstBuf);
}
