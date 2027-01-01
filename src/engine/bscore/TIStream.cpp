// TIStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TIStream.h
#include "polymorphic_object.h"
#include "types/BSResource__ArchiveStream.h"
#include "types/TIStream.h"
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140fe4b50_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fe4b50_a1 {
    unsigned char _pad_0[0x8];
    signed char isValid;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned char fileName[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140fe4b50_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4b50_buffer {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fe4b50_buffer) == 0x18, "Struct_140fe4b50_buffer layout");
}
extern "C" void ReleaseSmartPointer_270b0(void* reference);  // 1401270b0
extern "C" char vtbl_141a6d7e0[];
extern "C" void* BSFixedString_ctor_b1040(void*, void*) throw(...);  // 140eb1040
extern "C" char DAT_141a6d7e0[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
// A reference to the stream, kept in the upper bits of its count.
struct StreamReference {
    Struct_140fe4b50_buffer* stream;
    __forceinline StreamReference(const StreamReference& other) {
        stream = other.stream;
        Struct_140fe4b50_buffer* counted = other.stream;
        if (counted) {
            long observed = counted->refCount;  // src: GUESS (medium)
            long expected;                      // src: GUESS (medium)
            do {
                expected = observed;
                observed = _InterlockedCompareExchange((long*)&counted->refCount, expected + 0x1000, expected);
            } while (observed != expected);
        }
    }
    ~StreamReference() { ReleaseSmartPointer_270b0(&stream); }
};
struct FileName {
    char* text;
    __forceinline FileName(const FileName& other) { BSFixedString_ctor_b1040(&text, (void*)&other.text); }
};
// The members of a TIStream: an open file that several of them can share.
struct SharedFile {
    StreamReference stream;
    bool valid;
    FileName fileName;
    __forceinline SharedFile(const SharedFile& other) : stream(other.stream), valid(other.valid), fileName(other.fileName) {}
};
}

// sub_140fe4b50  name: BSTIOStream::TIStream::TIStream  // src: GUESS (confidence: high) (copy-ctor shape: shares buffer at +8, bumps refcount at +0x10 via CAS, copies fields, then sets vtab)
// sub_140fe4b50 -- BSTIOStream::TIStream copy-ctor: share buffer (+8) taking a 0x1000 ref on its +0x10 via CAS loop, copy flag, copy string member
TIStream* TIStream::Construct(char* src /* src: GUESS (medium) */) {
    SKD_FN(140fe4b50);
    new (&this->stream) SharedFile(*(const SharedFile*)src);
    *(void**)this = vtbl_141a6d7e0;
    return this;
}

// sub_140fe4c50  name: BSTIOStream::TIStream<BSIOStreamTraits>::~TIStream<BSIOStreamTraits>  // src: FO4_PDB (BSTIOStream::TIStream<BSIOStreamTraits>::~TIStream<BSIOStreamTraits>, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.867), agrees with candidate rank 1)
// sub_140fe4c50: constructor-like init of TIStream vtable, interlocked release of +0x8 object, tail-call its vfunc[0](obj,1)
long long TIStream::Destruct() {
    SKD_FN(140fe4c50);
    (*(void**)this) = BSTIOStream_TIStream_BSIOStreamTraits_vftable;
    BSFixedString_Release(&this->fileName);
    BSResource__ArchiveStream* obj = (BSResource__ArchiveStream*)this->stream;  // src: GUESS (medium) [retyped obj -> BSResource__ArchiveStream: GUESS (confidence: medium), read off the code]
    unsigned long result = 0;  // src: GUESS (medium)
    if (obj) {
        unsigned long refCount = *(volatile unsigned long*)&obj->flags;  // src: GUESS (medium)
        unsigned long expected;  // src: GUESS (medium)
        unsigned long newCount;  // src: GUESS (medium)
        do {
            expected = refCount;
            newCount = refCount - 0x1000;
            refCount = _InterlockedCompareExchange((volatile long*)&obj->flags, newCount, refCount);
        } while (refCount != expected);
        result = refCount;
        // Release is only final when the masked count drops to zero; then tail-call vfunc[0].
        if ((newCount & 0xFFFFF000) == 0)
            return (long long)((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    return result;
}

// sub_140fe4d90  name: BSTIOStream::TIStream<BSIOStreamTraits>::`scalar deleting destructor'  // src: LE_MAP (??_G?$TIStream@UBSIOStreamTraits@@@BSTIOStream@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$TIStream@UBSIOStreamTraits@@@BSTIOStream)
// sub_140fe4d90: scalar deleting destructor (base dtor, then optional sized free of 0x20 bytes)
TIStream* TIStream::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fe4d90);
    this->Destruct();  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x20);
    return this;  // src: GUESS (low)
}
