// name: std_vector_BSString_EmplaceReallocate  // src: GUESS (confidence: medium) (MSVC-style begin/end/cap vector grows by 1.5x, copies BSString elements, inserts at pos, returns off)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140581fb0_dstElem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140581fb0_dstElem {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140581fb0_dstElem) == 0x10, "Struct_140581fb0_dstElem layout");
}

namespace {
// Struct_140581fb0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140581fb0_src {
    void* text;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140581fb0_src) == 0x8, "Struct_140581fb0_src layout");
}
// Vector<BSString>-style grow-and-insert at position pos; returns the offset of the new element.

namespace {
// Struct_140581fb0_insertedElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140581fb0_insertedElem {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140581fb0_insertedElem) == 0x18, "Struct_140581fb0_insertedElem layout");
}

namespace {
// Struct_140581fb0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140581fb0_vec {
    unsigned long long buffer;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140581fb0_vec) == 0x18, "Struct_140581fb0_vec layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" void sub_140582720(void* self, void* first, void* last, void* dest);
extern "C" void crt_Xlength_error_827b0(void* self);  // 1405827b0
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b58020[];

extern "C" unsigned long long sub_140581fb0(Struct_140581fb0_vec* vec /* src: GUESS (high) */, char** pos /* src: GUESS (high) */, Struct_140581fb0_src* src /* src: GUESS (high) */) {
    long long insertByteOff = (long long)pos - (long long)vec->buffer;  // src: GUESS (medium) byte offset of insert point
    unsigned long long oldCount = (long long)(vec->end - vec->buffer) >> 4;  // src: GUESS (medium) element count
    if (oldCount == 0xFFFFFFFFFFFFFFFull)
        crt_Xlength_error_827b0(vec);
    unsigned long long newCount = oldCount + 1;  // src: GUESS (medium) count after insert
    unsigned long long oldCap = (long long)(vec->capacityEnd - vec->buffer) >> 4;  // src: GUESS (medium) capacity in elements
    u64 halfCap = oldCap >> 1;  // src: GUESS (medium) 1.5x growth step
    unsigned long long newCap;  // src: GUESS (medium) new capacity in elements
    if (oldCap <= 0xFFFFFFFFFFFFFFFull - halfCap) {
        newCap = halfCap + oldCap;
        if (newCap < newCount)
            newCap = newCount;
    } else {
        newCap = newCount;
    }
    u64 newCapBytes = 16 * newCap;  // src: GUESS (medium) new capacity in bytes
    u64 allocBytes = 16 * newCap;  // src: GUESS (medium) bytes requested from allocator
    if (newCap > 0xFFFFFFFFFFFFFFFull)
        allocBytes = 0xFFFFFFFFFFFFFFFFull;
    unsigned long long newBuffer = MemoryManager_AllocAligned_0ec50(allocBytes);  // src: GUESS (medium) new element storage
    unsigned long long insertBytes = (unsigned long long)insertByteOff & 0xFFFFFFFFFFFFFFF0ull;  // src: GUESS (medium) insert offset in new buffer
    Struct_140581fb0_insertedElem* insertedElem = (Struct_140581fb0_insertedElem*)(insertBytes + newBuffer);  // src: GUESS (medium) slot for the new element
    insertedElem->text = 0;
    insertedElem->unk08 = 0;
    char* srcStr = str_Empty_19;  // src: GUESS (medium) default empty string
    if (src->text)
        srcStr = (char*)src->text;
    BSString_Set_0d710(insertedElem, srcStr, 0);
    char** endPtr = (char**)vec->end;  // src: GUESS (medium) old end of elements
    if (pos == endPtr) {
        char** srcIt = (char**)vec->buffer;  // src: GUESS (medium) walks old elements
        Struct_140581fb0_dstElem* dstElem = (Struct_140581fb0_dstElem*)newBuffer;  // src: GUESS (medium) write cursor in new buffer
        for (; srcIt != endPtr; srcIt += 2) {
            *(unsigned long long*)dstElem = 0;
            dstElem->unk08 = 0;
            char* elemStr = str_Empty_19;  // src: GUESS (low) default empty string
            if (*srcIt)
                elemStr = *srcIt;
            BSString_Set_0d710(dstElem, elemStr, 0);
            ++dstElem;
        }
    } else {
        sub_140582720(vec, (void*)vec->buffer, pos, (void*)newBuffer);
        sub_140582720(vec, pos, (void*)vec->end, &insertedElem->unk10);
    }
    unsigned long long* oldBuf = (unsigned long long*)vec->buffer;  // src: GUESS (medium) previous element storage
    if (oldBuf) {
        unsigned long long* oldBufEnd = (unsigned long long*)vec->end;  // src: GUESS (medium) previous end of elements
        if (oldBuf != oldBufEnd) {
            do {
                FreeBlockAndNull(oldBuf);
                oldBuf += 2;
            } while (oldBuf != oldBufEnd);
            oldBuf = (unsigned long long*)vec->buffer;
        }
        if (((vec->capacityEnd - (unsigned long long)oldBuf) & 0xFFFFFFFFFFFFFFF0ull) >= 0x1000) {
            if ((unsigned long long)oldBuf - oldBuf[-1] - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            oldBuf = (unsigned long long*)oldBuf[-1];
        }
        operator_delete_sized(oldBuf);
    }
    vec->buffer = newBuffer;
    vec->end = newBuffer + 0x10 * newCount;
    vec->capacityEnd = newBuffer + newCapBytes;
    return insertBytes + vec->buffer;
}
