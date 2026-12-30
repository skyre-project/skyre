// name: GSysFile::GetFileStat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.889; declared bool GSysFile::GetFileStat(GFileStat *,GString const &))
// sub_140eaa7d0: stat a narrow path (from BSString-like *a2) via wide buffer; on success fill {mtime, atime, size} into a1.
#include "types/GFileStat.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" void GUTF8Util_DecodeString(void* dst, const void* src, unsigned long long n);  // 140d04c20
extern "C" int crt_wstat64(const wchar_t* path, void* st);  // 1415a9b40
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Stat64 {
    int dev;
    unsigned short ino;
    unsigned short mode;
    short nlink;
    short uid;
    short gid;
    int rdev;
    long long size;
    long long atime;
    long long mtime;
    long long ctime;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140eaa7d0(GFileStat* outStat /* src: GUESS (medium) */, GFileStat* entry /* src: GUESS (medium) */) {
    Stat64 st;
    long long len = Utf8Length((const unsigned char*)(((unsigned long long)entry->ModifyTime & 0xFFFFFFFFFFFFFFFCULL) + 0xC), -1);
    wchar_t* buffer = (wchar_t*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 2 * (unsigned long long)len + 2, 0);
    GUTF8Util_DecodeString(buffer, (const char*)(((unsigned long long)entry->ModifyTime & 0xFFFFFFFFFFFFFFFCULL) + 0xC), 0xFFFFFFFFFFFFFFFFULL);
    int r = crt_wstat64(buffer, &st);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buffer);
    if (r)
        return 0;
    outStat->AccessTime = st.atime;
    outStat->ModifyTime = st.mtime;
    outStat->FileSize = st.size;
    return 1;
}
