// name: hkGetHardwareInfo  // src: HAVOK_SDK (between matched neighbours of the same object 0.810; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkGetHardwareInfo(hkHardwareInfo &))
// sub_140ab37d0 -- logical processor count: min(GetSystemInfo.dwNumberOfProcessors, 12), refined through
// kernel32!GetLogicalProcessorInformation by counting RelationProcessorCore (0) records.

namespace {
// Struct_140ab37d0_si: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab37d0_si {
    unsigned char _pad_0[0x20];
    unsigned int processorCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab37d0_si) == 0x24, "Struct_140ab37d0_si layout");
}
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(void*);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(const wchar_t*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void*);
typedef int(__stdcall* PFN)(void*, unsigned*);
extern "C" void sub_140ab37d0(unsigned* out) {
    char si[0x30];
    GetSystemInfo(si);
    unsigned n = 0xc;
    if ((int)((Struct_140ab37d0_si*)si)->processorCount < 0xc) n = ((Struct_140ab37d0_si*)si)->processorCount;
    *out = n;
    void* h = LoadLibraryW(L"kernel32.dll");
    if (h != 0) {
        PFN p = (PFN)GetProcAddress(h, "GetLogicalProcessorInformation");
        if (p != 0) {
            unsigned cnt = 0;
            unsigned len = 0;
            char buf[0x1000];
            p(0, &len);
            if (len <= 0x1000) {
                p(buf, &len);
                if (len != 0) {
                    int* q = (int*)(buf + 8);
                    unsigned long long k = ((len - 1) >> 5) + 1;
                    do {
                        if (*q == 0) cnt++;
                        q += 8;
                        k--;
                    } while (k != 0);
                }
                *out = cnt;
            }
        }
        FreeLibrary(h);
    }
}
