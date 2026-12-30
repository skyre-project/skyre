// TOStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TOStream.h
#include "types/BSIOStreamRefCountBlock.h"
#include "polymorphic_object.h"
#include "types/TOStream.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fe4bd0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe4bd0_src {
    unsigned char _pad_0[0x8];
    unsigned char isValid[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4bd0_src) == 0x10, "Struct_140fe4bd0_src layout");
}
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_141a6d800[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140fe4bd0  name: BSTIOStream::TOStream<BSIOStreamTraits>::TOStream  // src: EXE (RTTI ?$TOStream@UBSIOStreamTraits@@@BSTIOStream; constructor stores vtbl_141a6d800)
TOStream* TOStream::Construct(void** src /* src: GUESS (high) */) {
    SKD_FN(140fe4bd0);
    try {
        *(void**)&this->stream = *src;
        BSIOStreamRefCountBlock* obj = (BSIOStreamRefCountBlock*)*src;  // src: GUESS (medium)
        if (obj) {
            // lock-free add of 0x1000 to the refcount field at +0x10
            long cur;  // src: GUESS (low)
            long expected;  // src: GUESS (low)
            cur = obj->refCount;
            do {
                expected = cur;
                cur = _InterlockedCompareExchange((volatile long*)&obj->refCount, expected + 0x1000, expected);
            } while (cur != expected);
        }
        this->valid = *((char*)((Struct_140fe4bd0_src*)src)->isValid);
        BSFixedString_ctor_b1040(&this->fileName, src + 2);  // src: GUESS (low)
        (*(void**)this) = BSTIOStream_TOStream_BSIOStreamTraits_vftable;  // vtable pointer lives at offset 0
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fe4cc0  name: BSTIOStream::TOStream<BSIOStreamTraits>::~TOStream<BSIOStreamTraits>  // src: FO4_PDB (BSTIOStream::TOStream<BSIOStreamTraits>::~TOStream<BSIOStreamTraits>, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.867), agrees with candidate rank 1)
unsigned int TOStream::Destruct() {
    SKD_FN(140fe4cc0);
    (*(void**)this) = BSTIOStream_TOStream_BSIOStreamTraits_vftable;
    BSFixedString_Release((char*)this + 0x18);
    BSIOStreamRefCountBlock* refCountObj = (BSIOStreamRefCountBlock*)((void**)this)[1];  // src: GUESS (medium)
    if (!refCountObj)
        return 0;
    // Refcount lives at +0x10 and is stepped by 0x1000; release when the count field drops to zero.
    long curRefCount = refCountObj->refCount;  // src: GUESS (medium)
    long prevRefCount;  // src: GUESS (medium)
    long newRefCount;  // src: GUESS (medium)
    do {
        prevRefCount = curRefCount;
        newRefCount = curRefCount - 0x1000;
        curRefCount = _InterlockedCompareExchange((volatile long*)&refCountObj->refCount, newRefCount, curRefCount);
    } while (curRefCount != prevRefCount);
    if ((newRefCount & 0xFFFFF000) == 0)
        ((PolymorphicObject*)refCountObj)->DeletingDtor(1);
    return curRefCount;
}

// sub_140fe4dd0  name: BSTIOStream::TOStream<BSIOStreamTraits>::`scalar deleting destructor'  // src: LE_MAP (??_G?$TOStream@UBSIOStreamTraits@@@BSTIOStream@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$TOStream@UBSIOStreamTraits@@@BSTIOStream)
// sub_140fe4dd0: calls sub_140fe4cc0(p); if (flags & 1) sub_1415a743c(p, 0x20); returns p.
TOStream* TOStream::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fe4dd0);
    this->Destruct();
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x20);
    return this;
}
