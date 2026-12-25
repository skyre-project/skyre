// name: std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::overflow  // src: FO4_PDB (std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::overflow, grow rv6 G2)
// locals: src: GUESS (confidence: medium) (named from their use)
// streambuf overflow: put one char, growing the get/put buffer when full
#include "types/basic_stringbuf.h"
#include "global_names.h"  // global names

namespace {
// Struct_14013a9b0_v7: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14013a9b0_v7 {
    unsigned long long unk00;           // 00
};
}
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" char DAT_1417c8ed8[];   // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo_noreturn
typedef void (*sub_10000000000000188_fn)(void);
#define sub_10000000000000188 ((sub_10000000000000188_fn)*(void**)import_invalid_parameter_noinfo_noreturn)
extern "C" char DAT_1417c8618[];   // MSVCP140.dll ?_Pninc@?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAAPEADXZ
typedef char* (*sub_1000000000000012e_fn)(void* sb);
#define sub_1000000000000012e ((sub_1000000000000012e_fn)*(void**)import_Pninc_basic_streambuf_DU_char_traits_D_std_std_IEAAPEADXZ)

extern "C" int sub_14013a9b0(basic_stringbuf* self, unsigned int character /* src: GUESS (medium) */) {
    if ((*(unsigned char*)&self->mystate) & 2)
        return 0xFFFFFFFF;
    if (character == 0xFFFFFFFF)
        return 0;
    unsigned long long putNext = *(unsigned long long*)self->unk40;
    unsigned long long putEnd = putNext + (unsigned long long)(long long)*(int*)self->unk58;
    if (putNext && putNext < putEnd) {
        *sub_1000000000000012e((char*)self) = (char)character;
        *(unsigned long long*)&self->seekhigh = putNext + 1;
        return character;
    }
    char* v7 = *(char**)self->unk18;
    unsigned long long offset = putEnd - (unsigned long long)v7;
    if (!putNext)
        offset = 0;
    unsigned long long v9;
    if (offset >= 0x20) {
        if (offset < 0x3FFFFFFF) {
            v9 = 2 * offset;
        } else {
            v9 = 0x7FFFFFFF;
            if (offset >= 0x7FFFFFFF)
                return 0xFFFFFFFF;
        }
    } else {
        v9 = 0x20;
    }
    char* newBuffer = (char*)MemoryManager_AllocAligned_0ec50(v9);
    crt_memcpy(newBuffer, v7, offset);
    *(char**)&self->seekhigh = newBuffer + offset + 1;
    **(char***)&self->unk20 = newBuffer;
    **(char***)&self->unk40 = newBuffer + offset;
    **(int**)&self->unk58 = (int)(v9 - offset);
    if ((*(unsigned char*)&self->mystate) & 4) {
        **(char***)&self->unk18 = newBuffer;
        **(char***)&self->unk38 = 0;
        **(int**)&self->unk50 = (int)(unsigned long long)newBuffer;
    } else {
        unsigned long long v12_raw = *(volatile unsigned long long*)&self->seekhigh;
        char* getNext = newBuffer + (*(unsigned long long*)self->unk38 - (unsigned long long)v7);
        int getRemaining = (int)v12_raw - (int)(unsigned long long)getNext;
        **(char***)&self->unk18 = newBuffer;
        **(char***)&self->unk38 = getNext;
        **(int**)&self->unk50 = getRemaining;
    }
    int unk70 = self->mystate;
    if (unk70 & 1) {
        if (offset >= 0x1000) {
            offset += 0x27;
            if ((unsigned long long)v7 - ((Struct_14013a9b0_v7*)v7)[-1].unk00 - 8 > 0x1F)
                sub_10000000000000188();
            v7 = *(char**)&((Struct_14013a9b0_v7*)v7)[-1].unk00;
        }
        operator_delete_sized(v7, offset);
        unk70 = self->mystate;
    }
    self->mystate = unk70 | 1;
    *sub_1000000000000012e((char*)self) = (char)character;
    return character;
}
