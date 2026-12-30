// GZLibFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GZLibFile.h
#include "types/Struct_141195ad0.h"
#include "types/GMemoryHeap.h"
#include "types/GZLibFile.h"
#include <stddef.h>
#include "types/Struct_141196120.h"
#include "global_names.h"  // global names
namespace {
// Struct_141195ad0_owned: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141195ad0_owned {
    unsigned char _pad_0[0x8];
    unsigned char zStream[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141195ad0_owned) == 0x10, "Struct_141195ad0_owned layout");
}
extern "C" int inflateEnd(void* s);
extern "C" void GRefCountImplCore_dtor_f3100(void* a);
extern "C" void RefCountImpl_Release(void* p);
extern "C" char DAT_141ab7a00[];
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
// Struct_141195ad0_vt: the owned stream's vtable, slots 0x04 (live count) and 0x0E (release to a position); src: SHAPE (class not known)
struct Struct_141195ad0_vt {
    void* _pad_0[4];
    int (*vf04)(void* self);  // 20
    void* _pad_28[9];
    void (*vf0E)(void* self, unsigned int pos, int whence);  // 70
};
static_assert(sizeof(Struct_141195ad0_vt) == 0x78, "Struct_141195ad0_vt layout");
// Struct_141195ad0_self: the wrapper being destroyed: vtable pointer at +0, owned record at +0x10; src: SHAPE (class not known)
struct Struct_141195ad0_self {
    void* unk00;
    unsigned char _pad_8[8];
    Struct_141195ad0* unk10;
};
}
namespace {
// Struct_141195cb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141195cb0_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141195cb0_self) == 0x18, "Struct_141195cb0_self layout");
}
struct Inner {
    void* obj;
    char pad[8];
    unsigned int count;
};
namespace {
// Struct_1411960a0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411960a0_unk10 {
    unsigned char _pad_0[0x70];
    unsigned int position;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411960a0_unk10) == 0x74, "Struct_1411960a0_unk10 layout");
}
extern "C" void BSZlibStream_Seek(Struct_141196120* obj /* src: GUESS (low) */, unsigned int v /* src: GUESS (low) */);

// sub_141195ad0  name: GZLibFile::~GZLibFile  // src: SCALEFORM_SDK (similar code, object vote 0.923; declared GZLibFile::~GZLibFile(void))
// sub_141195ad0: vtable-set + owned-object teardown, then tail-call sub_140cf3100
void GZLibFile::Destruct_141195ad0() {
    SKD_FN(141195ad0);
    Struct_141195ad0_self* self /* src: GUESS (medium) */ = (Struct_141195ad0_self*)this;
    Struct_141195ad0* owned = self->unk10;  // src: GUESS (medium)
    self->unk00 = Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember;  // install vtable first
    if (owned) {
        if (owned->unreadByteCount) {
            // Query live count, then release the difference through the owned object's vtable.
            int liveCount = ((const Struct_141195ad0_vt*)*(void**)owned->sourceFile)->vf04(owned->sourceFile);  // src: GUESS (low)
            ((const Struct_141195ad0_vt*)*(void**)owned->sourceFile)->vf0E(owned->sourceFile, liveCount - owned->unreadByteCount, 0);
            owned = self->unk10;  // re-read in case the release changed it
        }
        inflateEnd(((Struct_141195ad0_owned*)owned)->zStream);
        Struct_141195ad0* current = self->unk10;  // src: GUESS (low)
        if (current) {
            if (current->sourceFile)
                RefCountImpl_Release(current->sourceFile);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, current);
        }
    }
    GRefCountImplCore_dtor_f3100(self);  // base-class teardown (tail call)
}

// sub_141195cb0  name: GZLibFile::Close  // src: SCALEFORM_SDK (similar code, object vote 0.777; declared bool GZLibFile::Close(void))
// Tear down the object at +0x10: rewind by pending count, flush, finalize, free via allocator; returns success.
bool GZLibFile::Close() {
    SKD_FN(141195cb0);
    Inner* holder = (Inner*)this->pImpl;  // src: GUESS (medium)
    if (!holder)
        return false;
    if (holder->count > 0) {
        // Rewind the pending entries before finalizing.
        int position = (*(int (**)(void*))(*(char**)holder->obj + 0x20))(holder->obj);  // src: GUESS (low)
        (*(void (**)(void*, unsigned int, int))(*(char**)holder->obj + 0x70))(holder->obj, position - holder->count, 0);
        holder = (Inner*)this->pImpl;
    }
    int result = inflateEnd(&holder->pad[0]);  // src: GUESS (medium)
    void* obj = (((Inner*)this->pImpl))->obj;  // src: GUESS (medium)
    (*(void (**)(void*))(*(char**)obj + 0x90))(obj);
    Inner* owned = (Inner*)this->pImpl;  // src: GUESS (medium)
    if (owned) {
        if (owned->obj)
            RefCountImpl_Release(owned->obj);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, owned);
    }
    this->pImpl = 0;
    return result == 0;
}

// sub_141196020  name: GZLibFile::LGetLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared __int64 GZLibFile::LGetLength(void))
// sub_141196020: virtual thunk, calls vtable slot +0x30 on arg and sign-extends int result.
long long GZLibFile::LGetLength() {
    SKD_FN(141196020);
    return ((int (*)(void*))(*(const GZLibFile_vtbl**)this)->GetLength)(this);
}

// sub_141196040  name: GZLibFile::LSeek  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared __int64 GZLibFile::LSeek(__int64,int))
// sub_141196040: forwards to vtable slot +0x70 and sign-extends the int result to 64 bits.
// papy2 2026-11-22: rdx and r8 are forwarded UNTOUCHED (retail +0x4 mov rax,[rcx]; +0x7 call [rax+0x70], nothing writes
// rdx / r8 before it); the slot of this vtable (141ab7a00, ctor lea at 1411959bb) is sub_1411960a0, a seek that reads
// edx = offset and r8d = origin (0 / 1 / 2). Ours declared only `this`, so the seek got stale registers.
long long GZLibFile::LSeek(ptrdiff_t offset /* src: GUESS (medium) */, int origin /* src: GUESS (medium) */) {
    SKD_FN(141196040);
    // Forward all arguments unchanged to the vtable slot; the callee is a seek.
    return ((int (*)(void*, long long, int))(*(const GZLibFile_vtbl**)this)->Seek)(this, offset, origin);
}

// sub_141196060  name: GZLibFile::LTell  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared __int64 GZLibFile::LTell(void))
long long GZLibFile::LTell() {
    SKD_FN(141196060);
    int result = ((int (*)(void*))(*(const GZLibFile_vtbl**)this)->Tell)(this);  // src: GUESS (medium)
    return result;
}

// sub_1411960a0  name: GZLibFile::Seek  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.863; declared int GZLibFile::Seek(int,int))
// sub_1411960a0: resolves a 32-bit value through a1->+0x10 record (flag at +0x6c, value at +0x70), with optional callee-driven adjustment.
unsigned int GZLibFile::Seek(unsigned int value /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(1411960a0);
    Struct_141196120* record = (Struct_141196120*)this->pImpl;  // src: GUESS (medium)
    if (!record)
        return 0xFFFFFFFFu;
    if (record->hasError)
        return record->position;
    if (mode) {
        int selector = mode - 1;  // src: GUESS (low)
        if (selector) {
            if (selector != 1)
                return ((Struct_1411960a0_unk10*)this->pImpl)->position;
            // Callee clamps the record to INT_MAX before the adjustment.
            BSZlibStream_Seek(record, 0x7FFFFFFFu);
            if (!value)
                return ((Struct_1411960a0_unk10*)this->pImpl)->position;
            record = (Struct_141196120*)this->pImpl;
        }
        value += (unsigned int)record->position;
    }
    BSZlibStream_Seek(record, value);
    return ((Struct_1411960a0_unk10*)this->pImpl)->position;
}
