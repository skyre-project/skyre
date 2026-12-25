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

extern "C" char sub_140eaacf0(GFILEFile* a1) {
    unsigned v2 = *(unsigned int*)&a1->unk28;
    const char* v3;
    if (v2 & 4) {
        v3 = (v2 & 1) ? DAT_141a413b8 : str_wb;
    } else if (v2 & 8) {
        v3 = (v2 & 1) ? DAT_141a413c0 : str_ab_2;
    } else {
        v3 = (v2 & 2) ? DAT_141a413c4 : str_rb;
    }
    long long n = Utf8Length((const unsigned char*)((uintptr_t)a1->unk10 & ~(uintptr_t)3) + 0xC, -1);
    wchar_t* path = (wchar_t*)(long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 2 * n + 2, 0);
    GUTF8Util_DecodeString(path, (const char*)(((uintptr_t)a1->unk10 & ~(uintptr_t)3) + 0xC), -1);
    wchar_t Mode[16];
    GUTF8Util_DecodeString(Mode, v3, -1);
    crt_wfopen_s(&a1->unk20, path, Mode);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, path);
    void* fp = a1->unk20;
    bool z = (fp == nullptr);
    if (fp) {
        rewind_a9b3a(fp);
        fp = a1->unk20;
        z = (fp == nullptr);
    }
    int* v8 = (int*)(uintptr_t)(unsigned char)(!z);
    a1->unk18 = !z;
    if (fp) {
        *(unsigned long long*)(unsigned int*)&a1->unk2C = 0;
    } else {
        v8 = crt_errno();
        if (*v8 == 2) {
            a1->unk2C = 0x1001;
            a1->unk30 = 0;
        } else {
            v8 = crt_errno();
            if (*v8 == 0xD || (v8 = crt_errno(), *v8 == 1)) {
                a1->unk2C = 0x1002;
                a1->unk30 = 0;
            } else {
                v8 = crt_errno();
                a1->unk2C = (*v8 == 0x1C) + 0x1003;
                a1->unk30 = 0;
            }
        }
    }
    return (char)(uintptr_t)v8;
}
