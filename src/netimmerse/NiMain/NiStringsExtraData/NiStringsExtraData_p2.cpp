// NiStringsExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStringsExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiStringsExtraData.cpp.
#include "types/NiExtraData.h"
#include "types/NiStringsExtraData.h"
#include <stddef.h>
#include <string.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "mem_alloc_tag_sized_delete_nif.h"
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" void crt_NiFree(const char* str);  // 140eaca30
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
struct NiExtraData;
extern "C" char vtbl_141a483a0[];
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData*) throw(...);
// 140ef9a70
namespace {
struct NiStringsExtraDataObj {
    void* vptr;
    char body[0x10];
    unsigned count;  // +0x18
    unsigned pad;
    void* strings;  // +0x20
    static void* operator new(size_t) { return MMAlloc(0x28); }
    static void operator delete(void*) noexcept {}
    NiStringsExtraDataObj() {
        NiExtraData_ctor_f9a70((NiExtraData*)this);
        vptr = vtbl_141a483a0;
        strings = 0;
        count = 0;
    }
};
}

// sub_140eee690  name: NiStringsExtraData::CopyMembers  // src: LE_MAP (?CopyMembers@NiStringsExtraData@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eee690: NiStringsExtraData::CopyMembers
void NiStringsExtraData::CopyMembers(NiStringsExtraData* dst /* src: GUESS (medium) */, NiCloningProcess* cloning /* src: GUESS (low) */) {
    SKD_FN(140eee690);
    NiExtraData_CopyMembers(this, dst, cloning);
    if (this->value && this->size != 0) {
        dst->size = this->size;
        dst->value = (void*)crt_NiMalloc(8LL * this->size);
        for (unsigned int i = 0; i < this->size; ++i)  // src: GUESS (high)
        {
            const char* s = ((const char**)this->value)[i];  // src: GUESS (high)
            if (s) {
                size_t len = strlen(s) + 1;  // src: GUESS (medium)
                ((char**)dst->value)[i] = (char*)crt_NiMalloc(len);
                strcpy_s(((char**)dst->value)[i], len, ((const char**)this->value)[i]);
            } else {
                ((char**)dst->value)[i] = nullptr;
            }
        }
    } else {
        dst->value = nullptr;
        dst->size = 0;
    }
}

// sub_140eeeb80  name: NiStringsExtraData::SetArray  // src: FO4_PDB (?SetArray@NiStringsExtraData@@QEAAXIPEBQEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 8.3)
// Clears and rebuilds a string-pointer array at this+0x20 (count at +0x18) from a source array of C strings.
int NiStringsExtraData::SetArray(unsigned int count /* src: GUESS (medium) */, char* sourceStrings /* src: GUESS (medium) */) {
    SKD_FN(140eeeb80);
    int result = 0;  // src: GUESS (medium)
    unsigned int index;  // src: GUESS (high)
    for (index = 0; index < this->size; ++index)
        crt_NiFree(((char**)this->value)[index]);
    crt_NiFree((char*)this->value);
    if (sourceStrings && count) {
        u64 remaining = count;  // src: GUESS (high)
        this->size = count;
        this->value = nullptr;
        this->value = (void*)crt_NiMalloc(8ull * count);  // hosts2 fix: result was dropped
        long long offset = 0;  // src: GUESS (high)
        do {
            char* str = *(char**)(sourceStrings + offset);  // src: GUESS (medium)
            if (str) {
                unsigned long long len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
                while (str[len + 1] != 0)
                    len++;
                *(char**)((char*)this->value + offset) = (char*)crt_NiMalloc(len + 1);  // hosts2 fix
                result = strcpy_s(*(char**)((char*)this->value + offset), len + 1, *(const char**)(sourceStrings + offset));
            } else {
                *(void**)((char*)this->value + offset) = nullptr;
            }
            offset += 8;
            --remaining;
        } while (remaining);
    } else {
        this->size = 0;
        this->value = nullptr;
    }
    return result;
}

// sub_140eeec80  name: NiStringsExtraData::SetValue  // src: FO4_PDB (?SetValue@NiStringsExtraData@@QEAA_NIPEAD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.9)
// sub_140eeec80: NiStringsExtraData::SetValue
bool NiStringsExtraData::SetValue(unsigned int index /* src: GUESS (high) */, const char* val /* src: GUESS (high) */) {
    SKD_FN(140eeec80);
    if (index >= this->size)
        return false;

    // Free the existing string at this slot before replacing it.
    char* oldStr = ((char**)this->value)[index];  // src: GUESS (high)
    if (oldStr) {
        crt_NiFree(oldStr);
        ((char**)this->value)[index] = nullptr;
    }

    if (val && strlen(val) != 0) {
        size_t len = strlen(val) + 1;  // src: GUESS (high)
        ((char**)this->value)[index] = (char*)crt_NiMalloc(len);
        strcpy_s(((char**)this->value)[index], len, val);
    }

    return true;
}

// sub_140eee9c0  name: NiStringsExtraData::CreateObject  // src: FO4_PDB (order: between 140eee910 and 140eeec80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 180, here 185)
// sub_140eee9c0 -- NiStream create function for "NiStringsExtraData": under alloc tag 0x3e allocate 0x28 bytes, run the
//   NiExtraData ctor (sub_140ef9a70), set the NiStringsExtraData vptr, string array data (+0x20) = NULL, count (+0x18) = 0.
// static
void* NiStringsExtraData::CreateObject_140eee9c0() {
    SKD_FN(140eee9c0);
    AutoMemContext tag(MC_GB_EXTRADATA);
    return new NiStringsExtraDataObj();
}
