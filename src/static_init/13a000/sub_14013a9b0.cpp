// name: std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::overflow  // src: FO4_PDB (std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char> >::overflow, grow rv6 G2)
// locals: src: GUESS (confidence: medium) (named from their use)
// streambuf overflow: put one char, growing the get/put buffer when full
#include "types/basic_stringbuf.h"
#include "global_names.h"  // global names

namespace {
// Struct_14013a9b0_v7: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14013a9b0_v7 {
    unsigned long long rawBlock;           // 00  src: GUESS (medium)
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
// locals: src: GUESS (confidence: medium) (named from their use)
#define sub_1000000000000012e ((sub_1000000000000012e_fn)*(void**)import_Pninc_basic_streambuf_DU_char_traits_D_std_std_IEAAPEADXZ)

extern "C" int sub_14013a9b0(basic_stringbuf* self, unsigned int character /* src: GUESS (medium) */) {
    if ((*(unsigned char*)&self->mystate) & 2)
        return 0xFFFFFFFF;
    if (character == 0xFFFFFFFF)
        return 0;
    unsigned long long putNext = *(unsigned long long*)self->putNext;
    unsigned long long putEnd = putNext + (unsigned long long)(long long)*(int*)self->putRemaining;
    if (putNext && putNext < putEnd) {
        *sub_1000000000000012e((char*)self) = (char)character;
        *(unsigned long long*)&self->seekhigh = putNext + 1;
        return character;
    }
    char* oldBegin = *(char**)self->getBegin;
    unsigned long long offset = putEnd - (unsigned long long)oldBegin;
    if (!putNext)
        offset = 0;
    unsigned long long newCapacity;
    if (offset >= 0x20) {
        if (offset < 0x3FFFFFFF) {
            newCapacity = 2 * offset;
        } else {
            newCapacity = 0x7FFFFFFF;
            if (offset >= 0x7FFFFFFF)
                return 0xFFFFFFFF;
        }
    } else {
        newCapacity = 0x20;
    }
    char* newBuffer = (char*)MemoryManager_AllocAligned_0ec50(newCapacity);
    crt_memcpy(newBuffer, oldBegin, offset);
    *(char**)&self->seekhigh = newBuffer + offset + 1;
    **(char***)&self->putBegin = newBuffer;
    **(char***)&self->putNext = newBuffer + offset;
    **(int**)&self->putRemaining = (int)(newCapacity - offset);
    if ((*(unsigned char*)&self->mystate) & 4) {
        **(char***)&self->getBegin = newBuffer;
        **(char***)&self->getNext = 0;
        **(int**)&self->getRemaining = (int)(unsigned long long)newBuffer;
    } else {
        unsigned long long v12_raw = *(volatile unsigned long long*)&self->seekhigh;
        char* getNext = newBuffer + (*(unsigned long long*)self->getNext - (unsigned long long)oldBegin);
        int getRemaining = (int)v12_raw - (int)(unsigned long long)getNext;
        **(char***)&self->getBegin = newBuffer;
        **(char***)&self->getNext = getNext;
        **(int**)&self->getRemaining = getRemaining;
    }
    int unk70 = self->mystate;
    if (unk70 & 1) {
        if (offset >= 0x1000) {
            offset += 0x27;
            if ((unsigned long long)oldBegin - ((Struct_14013a9b0_v7*)oldBegin)[-1].rawBlock - 8 > 0x1F)
                sub_10000000000000188();
            oldBegin = *(char**)&((Struct_14013a9b0_v7*)oldBegin)[-1].rawBlock;
        }
        operator_delete_sized(oldBegin, offset);
        unk70 = self->mystate;
    }
    self->mystate = unk70 | 1;
    *sub_1000000000000012e((char*)self) = (char)character;
    return character;
}
