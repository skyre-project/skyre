// name: NiSourceTexture::InitFromName  // src: GUESS (confidence: low) (calls sub_140ef3980 with a temporary counted name holder)
// sub_140ef37e0: calls sub_140ef3980 with a refcounted holder temp, then drops the temp refs per flag bits.
#include "polymorphic_object.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiSourceTexture.h"
struct NiSourceTexture;

// Opaque_140ef37e0_savedTemp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef37e0_savedTemp;

namespace {
// Struct_140ef37e0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef37e0_vec {
    double unk00;                       // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ef37e0_vec) == 0x10, "Struct_140ef37e0_vec layout");
}

extern "C" NiSourceTexture* NiSourceTexture_Create_f3980(void* holder, const char* name, void* vec, bool flagBit3, bool flagBit5);  // 140ef3980

namespace {
// Takes a reference on a refcounted string holder (count lives at +0x10).
__forceinline void AddRefRC(char* refObj /* src: GUESS (medium) */) {
    int e = *(int*)(refObj + 0x10), o;
    do {
        o = e;
        e = _InterlockedCompareExchange((volatile long*)(refObj + 0x10), o + 0x1000, o);
    } while (e != o);
}

// Drops one reference; calls the object's vtable slot 0 when the count reaches zero.
__forceinline void DropRefRC(char* refObj /* src: GUESS (medium) */) {
    int e = *(int*)(refObj + 0x10), o, n;
    do {
        o = e;
        n = o - 0x1000;
        e = _InterlockedCompareExchange((volatile long*)(refObj + 0x10), n, o);
    } while (e != o);
    if ((n & 0xFFFFF000) == 0)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
}
}

extern "C" NiSourceTexture* sub_140ef37e0(NiSourceTexture* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, Struct_140ef37e0_vec* vec /* src: GUESS (medium) */, bool unkFlag4 /* src: GUESS (low) */, bool unkFlag5 /* src: GUESS (low) */) {
    char* tempHolder = nullptr;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {v26 +0x0, v27 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v26[0x8 + 0x10];
    using slf_v26_t0 = char*;
    slf_v26_t0& nameRef = *reinterpret_cast<slf_v26_t0*>(slf_v26 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v26_t0) <= 0x8, "splitlocal_fix: v26 overruns its retail slot");
    using slf_v26_t1 = char*;
    slf_v26_t1& tempRef = *reinterpret_cast<slf_v26_t1*>(slf_v26 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v26_t1) <= 0x8, "splitlocal_fix: v27 overruns its retail slot");
    nameRef = nullptr;
    tempRef = nullptr;
    Opaque_140ef37e0_savedTemp* savedTemp;  // src: GUESS (low)
    char** holder;  // src: GUESS (medium)
    int flags;  // src: GUESS (medium)
    NiSourceTexture* ret;  // src: GUESS (medium)

    if (self) {
        // Name string of the texture is passed to the callee as a refcounted holder.
        nameRef = self->name.data;
        if (nameRef)
            AddRefRC(nameRef);
        savedTemp = (Opaque_140ef37e0_savedTemp*)tempHolder;
        holder = &nameRef;
        flags = 1;
    } else {
        tempRef = nullptr;
        tempHolder = nullptr;
        savedTemp = nullptr;
        holder = &tempHolder;
        flags = 6;
    }

    ret = NiSourceTexture_Create_f3980(holder, name, vec, unkFlag4, unkFlag5);

    if (flags & 4) {
        flags &= ~4;
        if (savedTemp)
            DropRefRC((char*)savedTemp);
    }
    if (flags & 2) {
        flags &= ~2;
        if (tempRef)
            DropRefRC(tempRef);
    }
    if (flags & 1) {
        if (nameRef)
            DropRefRC(nameRef);
    }
    return ret;
}
