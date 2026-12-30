// name: GString::ToLower  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GString::ToLower: gives a copy of a string with all characters in lower case; the image tags and URLs are compared in lower case)
// sub_140cff5f0 -- produce a transformed copy of the ref-counted string param_1 into param_2.
// Walks the source with sub_140d048a0 (decoding to a code point), maps each through sub_140cfc3e0,
// and accumulates up to 0x1f8 bytes in a stack buffer that is flushed into a freshly allocated
// BSFixedString node (header: length@+0, refcount@+8, bytes@+0xc) via the string allocator
// (DAT_143275ae0 vfuncs 0x50 alloc / 0x60 free / 0x78 pool-for-mode). Chunks are concatenated onto
// the growing result; the old node is released. Returns param_2.
#include "types/GMemoryHeap.h"
#include "types/Struct_140cfea00.h"
#include "field_vcall_dyn_cast.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cff5f0_newNode_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff5f0_newNode_b {
    unsigned char _pad_0[0xC];
    signed char terminator;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cff5f0_newNode_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff5f0_newNode_c {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x8];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cff5f0_oldNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff5f0_oldNode {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];  // +08  src: GUESS (medium)
    unsigned char chars[0x8];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cff5f0_newNode_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff5f0_newNode_d {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x8];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cff5f0_dstStr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff5f0_dstStr {
    unsigned char _pad_0[0x8];
    unsigned long long heap;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cff5f0_dstStr) == 0x10, "Struct_140cff5f0_dstStr layout");
}

namespace {
// Struct_140cff5f0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cff5f0_newNode {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cff5f0_newNode) == 0xC, "Struct_140cff5f0_newNode layout");
}

extern "C" unsigned long long DAT_1420da488;  // stack cookie
extern "C" char DAT_1420cce00[];  // empty-string sentinel node
extern "C" long DAT_1420cce08;  // empty node refcount
extern "C" long long* DAT_143275ae0;  // string allocator singleton
extern "C" unsigned Scaleform_UTF8Util_DecodeNextChar_Advance0(long long*);  // 140d048a0
extern "C" unsigned int G_towlower(unsigned short);  // 140cfc3e0
extern "C" void GUTF8Util_EncodeChar(void*, void*, unsigned int);  // 140d05040

extern "C" unsigned long long* sub_140cff5f0(Struct_140cfea00* srcStr /* src: GUESS (medium) */, Struct_140cfea00* dstStr /* src: GUESS (medium) */) {
    unsigned long long srcRaw = srcStr->taggedText;  // src: GUESS (medium) raw header word of the source string
    dstStr->taggedText = (unsigned long long)&Scaleform_String_NullData;
    long long cursor = (srcRaw & 0xfffffffffffffffcULL) + 0xc;  // src: GUESS (medium) read position into source
    _InterlockedIncrement(&g_GString_data);
    u64 chunkLen = 0;  // src: GUESS (medium) bytes accumulated in chunkBuf
    char chunkBuf[512];  // src: GUESS (medium) stack staging buffer

    unsigned cp;  // src: GUESS (medium) decoded code point
    do {
        Struct_140cff5f0_newNode* newNode = (Struct_140cff5f0_newNode*)&Scaleform_String_NullData;  // src: GUESS (low) reused as new node pointer
        cp = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);
        if (cp != 0) {
            unsigned mapped = G_towlower(cp & 0xffff);  // src: GUESS (medium) mapped code unit
            GUTF8Util_EncodeChar(chunkBuf, &chunkLen, mapped);
            if ((long long)chunkLen < 0x1f8) continue;
        }
        if (chunkLen != 0) {
            unsigned long long copyLen = chunkLen;  // src: GUESS (medium) bytes to append
            if (chunkLen == 0xffffffffffffffffULL) {
                u64 scanIdx = 0xffffffffffffffffULL;  // src: GUESS (low) strlen scan index
                s64 scanPos;  // src: GUESS (low) scan position
                do {
                    copyLen = scanIdx + 1;
                    scanPos = scanIdx + 1;
                    scanIdx = copyLen;
                } while (chunkBuf[scanPos] != '\0');
            }
            unsigned long long dstRaw = dstStr->taggedText;  // src: GUESS (medium) current result header word
            unsigned long long* oldNode = (unsigned long long*)(dstRaw & 0xfffffffffffffffcULL);  // src: GUESS (medium) previous string node
            unsigned long long oldLen = *oldNode & 0x7fffffffffffffffULL;  // src: GUESS (medium) length of previous node
            unsigned dstTag = (unsigned)dstRaw & 3;  // src: GUESS (medium) ownership tag bits
            long long* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator used for the new node
            if (dstTag != 0) {
                if (dstTag == 1)
                    allocator = (long long*)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->GetAllocHeap((GMemoryHeap*)GMemory_pGlobalHeap, dstStr);
                else {
                    allocator = 0;
                    if (dstTag == 2) allocator = (long long*)((Struct_140cff5f0_dstStr*)dstStr)->heap;
                }
            }
            long long newLen = oldLen + copyLen;  // src: GUESS (medium) total length after concat
            if (newLen == 0) {
                _InterlockedIncrement(&g_GString_data);
            } else {
                newNode = (Struct_140cff5f0_newNode*)((long long (*)(long long*, long long, int))(*(const GMemoryHeap_vtbl**)allocator)->Alloc_A)(allocator, newLen + 0x10, 0);
                ((Struct_140cff5f0_newNode_b*)((char*)newNode + newLen))->terminator = 0;
                newNode->refCount = 1;
                *(long long*)newNode = newLen;
            }
            memcpy((void*)&((Struct_140cff5f0_newNode_c*)newNode)->chars[0], (void*)&((Struct_140cff5f0_oldNode*)oldNode)->chars[0], oldLen);
            memcpy((void*)&((Struct_140cff5f0_newNode_d*)((char*)newNode + oldLen))->chars[0], chunkBuf, copyLen);
            dstStr->taggedText = (unsigned long long)((unsigned)dstStr->taggedText & 3) | (unsigned long long)newNode;

            unsigned oldRef = _InterlockedExchangeAdd((long*)&((Struct_140cff5f0_oldNode*)oldNode)->refCount[0], -1);  // src: GUESS (medium) old refcount before release
            if ((int)oldRef == 1)
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, oldNode);
        }
        chunkLen = 0;
    } while (cp != 0);
    return (unsigned long long*)dstStr;  // src: GUESS (low)
}
