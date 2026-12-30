// name: GFILEFile::init  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared void GFILEFile::init(void))
// Opens a file via _wfopen_s from flags at +0x28, rewinds it, and records status (sub_140eaacf0).
#include "types/GFILEFile.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long long DAT_1420da488;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a30c84[];
extern "C" char DAT_141a30c88[];
extern "C" char DAT_141a413b8[];
extern "C" char DAT_141a413bc[];
extern "C" char DAT_141a413c0[];
extern "C" char DAT_141a413c4[];

extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void rewind_a9b3a(void* fp);  // 1415a9b3a
extern "C" int* crt_errno(void);  // 1415a986a
extern "C" int crt_wfopen_s(void* fpp, const wchar_t* path, const wchar_t* mode);  // 1415a9b34
extern "C" void GUTF8Util_DecodeString(void* dst, const char* src, unsigned long long n);  // 140d04c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140eaacf0(GFILEFile* a1) {
    unsigned openFlags = *(unsigned int*)&a1->unk28;
    const char* modeStr;
    if (openFlags & 4) {
        modeStr = (openFlags & 1) ? str_wB : str_wb;
    } else if (openFlags & 8) {
        modeStr = (openFlags & 1) ? str_aB : str_ab_2;
    } else {
        modeStr = (openFlags & 2) ? str_rB : str_rb;
    }
    long long n = Utf8Length((const unsigned char*)((uintptr_t)a1->unk10 & ~(uintptr_t)3) + 0xC, -1);
    wchar_t* path = (wchar_t*)(long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 2 * n + 2, 0);
    GUTF8Util_DecodeString(path, (const char*)(((uintptr_t)a1->unk10 & ~(uintptr_t)3) + 0xC), -1);
    wchar_t Mode[16];
    GUTF8Util_DecodeString(Mode, modeStr, -1);
    crt_wfopen_s(&a1->fileHandle, path, Mode);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, path);
    void* fp = a1->fileHandle;
    bool z = (fp == nullptr);
    if (fp) {
        rewind_a9b3a(fp);
        fp = a1->fileHandle;
        z = (fp == nullptr);
    }
    int* errorSlot = (int*)(uintptr_t)(unsigned char)(!z);
    a1->unk18 = !z;
    if (fp) {
        *(unsigned long long*)(unsigned int*)&a1->errorCode = 0;
    } else {
        errorSlot = crt_errno();
        if (*errorSlot == 2) {
            a1->errorCode = 0x1001;
            a1->lastOperation = 0;
        } else {
            errorSlot = crt_errno();
            if (*errorSlot == 0xD || (errorSlot = crt_errno(), *errorSlot == 1)) {
                a1->errorCode = 0x1002;
                a1->lastOperation = 0;
            } else {
                errorSlot = crt_errno();
                a1->errorCode = (*errorSlot == 0x1C) + 0x1003;
                a1->lastOperation = 0;
            }
        }
    }
    return (char)(uintptr_t)errorSlot;
}
