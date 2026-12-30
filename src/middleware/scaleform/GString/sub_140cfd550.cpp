// name: GString::operator=  // src: SCALEFORM_SDK (called from a matched function 0.705; declared void GString::operator=(wchar_t const *))
#include "types/GString__DataDesc.h"
#include "types/GStringDH.h"
#include <intrin.h>
// sub_140cfd550: tagged string-slot acquire/replace with refcounted release (size 268)
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfd550_newBuf_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfd550_newBuf_b {
    unsigned char _pad_0[0xC];
    signed char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cfd550_newBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfd550_newBuf {
    unsigned long long length;           // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd550_newBuf) == 0x10, "Struct_140cfd550_newBuf layout");
}

extern "C" unsigned __int64 BSScaleform_GetUTF8Length(const char* s, unsigned __int64 max);  // 140d05ac0
extern "C" void Scaleform_UTF8Util_EncodeString(void* dst, const char* src, long long);  // 140d05150
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];

extern "C" __int64 sub_140cfd550(GStringDH* slot /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    unsigned lo = (unsigned)(long long)slot->HeapTypeBits;  // src: GUESS (medium)
    void* pool = 0;  // src: GUESS (medium)
    unsigned __int64 oldPtr = (unsigned __int64)slot->HeapTypeBits & ~3ULL;  // src: GUESS (medium)
    unsigned __int64 srcLen;  // src: GUESS (medium)
    int tag;  // src: GUESS (medium)
    if (src) {
        srcLen = BSScaleform_GetUTF8Length(src, ~0ULL);
        lo = *(unsigned*)slot;
    } else {
        srcLen = 0;
    }
    // low 2 bits of the slot hold the storage tag
    tag = lo & 3;
    if (tag) {
        int tagMinus1 = tag - 1;  // src: GUESS (low)
        if (tagMinus1) {
            if (tagMinus1 == 1)
                pool = slot->pHeap;
        } else {
            pool = GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, slot);
        }
    } else {
        pool = GMemory_pGlobalHeap;
    }
    Struct_140cfd550_newBuf* newBuf;  // src: GUESS (medium)
    if (srcLen) {
        newBuf = (Struct_140cfd550_newBuf*)(*(void* (**)(void*, unsigned __int64, int))(*(char**)pool + 0x50))(pool, srcLen + 0x10, 0);
        *(char*)&((Struct_140cfd550_newBuf_b*)((char*)newBuf + srcLen))->chars = 0;
        newBuf->refCount = 1;
        newBuf->length = srcLen;
    } else {
        // empty string: share the static empty buffer, bumping its refcount
        _InterlockedExchangeAdd(&g_GString_data, 1);
        newBuf = (Struct_140cfd550_newBuf*)Scaleform_String_NullData;
    }
    Scaleform_UTF8Util_EncodeString(&newBuf->chars, src, ~0ULL);
    slot->HeapTypeBits = (__int64)((unsigned __int64)newBuf | (unsigned)(*(unsigned*)slot & 3));
    // drop the reference on the old buffer; free it when the count reaches zero
    long refs = _InterlockedExchangeAdd(&((GString__DataDesc*)oldPtr)->RefCount, -1);  // src: GUESS (medium)
    if (refs == 1)
        return ((__int64 (*)(void*, unsigned __int64))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, oldPtr);
    return (unsigned int)(refs - 1);
}
