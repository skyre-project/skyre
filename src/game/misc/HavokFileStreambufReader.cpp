// HavokFileStreambufReader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokFileStreambufReader.h
#include "polymorphic_object.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSFile.h"
#include "types/hkMemoryRouter.h"
#include "types/HavokFileStreambufReader.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1403fdce0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fdce0_buffer;

// Opaque_1403fdce0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fdce0_context;

namespace {
// Struct_1403fe530_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fe530_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1403fe530_tls) == 0x60, "Struct_1403fe530_tls layout");
}
extern "C" char DAT_141866c68[];
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete(void*, int);  // 141177a80
extern "C" char vtbl_141820b98[];
extern "C" char vtbl_141866c68[];
extern "C" uint32_t DAT_14325a844;
namespace {

typedef void (*DeallocFn)(__int64, uint32_t);

struct hkBaseObject {
    void* vtbl;
    uint16_t memSizeAndFlags;  // src: GUESS (medium)
    uint16_t refCount;
    uint32_t pad0C;
    __forceinline ~hkBaseObject() noexcept {
        vtbl = vtbl_141820b98;
    }
};

struct HavokFileStreambufReader_1403fe530 : hkBaseObject {
    void** buf;  // src: GUESS (low)
    uint8_t owns;  // src: GUESS (low)

    __forceinline ~HavokFileStreambufReader_1403fe530() noexcept {
        vtbl = vtbl_141866c68;
        void** b = buf;  // src: GUESS (medium)
        if (b && owns) {
            ((PolymorphicObject*)b)->DeletingDtor(1);
        }
    }
};

}
namespace {
const int kNoPosition = -1;
}
namespace {
// Struct_1403fdd80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fdd80_p {
    unsigned char _pad_0[0x44];
    unsigned char unk44;  // 44
};
static_assert(sizeof(Struct_1403fdd80_p) == 0x45, "Struct_1403fdd80_p layout");
}

// sub_1403fdc90  name: HavokFileStreambufReader::~HavokFileStreambufReader  // src: EXE (RTTI HavokFileStreambufReader; destructor stores vtbl_141866c68)
// HavokFileStreambufReader::~HavokFileStreambufReader (sets vptrs, optional virtual delete of member at +0x10 gated by flag at +0x18)
void* HavokFileStreambufReader::Destruct() {
    SKD_FN(1403fdc90);
    *(void**)this = HavokFileStreambufReader_vftable;
    // owned sub-object at +0x10, deleted only when the flag at +0x18 is set
    BSFile* owned = this->file;  // src: GUESS (medium)
    if (owned && this->owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    *(void**)this = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}

// sub_1403fdce0  name: HavokFileStreambufReader::read  // src: FO4_PDB (order: between 1403fdc90 and 1403fdd80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 32, here 46)
int HavokFileStreambufReader::read(Opaque_1403fdce0_buffer* buffer /* src: GUESS (low) */, Opaque_1403fdce0_context* context /* src: GUESS (low) */) {
    SKD_FN(1403fdce0);
    BSFile* inner = this->file;  // src: GUESS (medium)
    int flag = 1;  // src: GUESS (low)
    // inner stream has no header; vtable slot +0x10 is called directly as the read
    int delta = (((int (*)(void*, void*, void*, int*, int))inner->_readFn))(inner, buffer, context, &flag, 1);  // src: GUESS (low)
    *(int*)&inner->_absoluteCurrentPos += delta;
    return delta;  // src: GUESS (low)
}

// sub_1403fdd20  name: HavokFileStreambufReader::seek  // src: FO4_PDB (order: between 1403fdc90 and 1403fdd80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 51, here 36)
// sub_1403fdd20: if this->+0x10 is null return 1; else call its vfunc[6] and return 0
int HavokFileStreambufReader::seek() {
    SKD_FN(1403fdd20);
    BSFile* obj = this->file;  // src: GUESS (low) (object at +0x10, class not in headers)
    if (!obj)
        return 1;
    // vfunc slot 6 (+0x30) of the held object
    (*(void (**)(void*))(*(char**)obj + 0x30))(obj);
    return 0;
}

// sub_1403fe530  name: HavokFileStreambufReader::~HavokFileStreambufReader  // src: FNV_XBOX_PDB (vtable slot 0x0 of HavokFileStreambufReader, by order between named slots)
// sub_1403fe530: HavokFileStreambufReader scalar deleting destructor
HavokFileStreambufReader* HavokFileStreambufReader::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403fe530);
    HavokFileStreambufReader* self /* src: GUESS (high) */ = this;
    ((HavokFileStreambufReader_1403fe530*)self)->HavokFileStreambufReader_1403fe530::~HavokFileStreambufReader_1403fe530();
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(self, 0x20);
        } else {
            uint16_t sz = self->memSizeAndFlags;  // src: GUESS (medium)
            uint32_t realSz = (sz == 0xFFFF) ? 0x20 : sz;  // src: GUESS (medium) (0xFFFF means size not stored)
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread allocator table)
            hkMemoryAllocator* mem = tls->heap;  // src: GUESS (medium) (allocator slot 0xB)
            mem->blockFree(self, realSz);
        }
    }
    return self;
}

// sub_1403fdd50  name: HavokFileStreambufReader::tell  // src: FO4_PDB (order: between 1403fdc90 and 1403fdd80; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 28, here 27)
// sub_1403fdd50: the position in the file: its own position, or the underlying file position when it has none (-1); 0 without file.
// Virtual (slot 11 of HavokFileStreambufReader, vtable 141866c68); Havok reads packfiles (.hkx behaviours / skeletons) through it at load.
int HavokFileStreambufReader::tell() {
    SKD_FN(1403fdd50);
    BSFile* file = this->file;
    if (file == nullptr)
        return 0;
    if (file->auxTrueFilePos != kNoPosition)
        return file->auxTrueFilePos;
    return (int)file->trueFilePos;
}

// sub_1403fdd80  name: HavokFileStreambufReader::isOk  // src: FO4_PDB (HavokFileStreambufReader::isOk, Diaphora partial match (Local affinity, ratio 0.920), agrees with candidate rank 1)
// sub_1403fdd80: copy byte at *(this+0x10)+0x44 into *out (or 0 if null) and return out
uint8_t* HavokFileStreambufReader::isOk_1403fdd80(uint8_t* out) {
    SKD_FN(1403fdd80);
    const BSFile* p = this->file;
    if (p) {
        *out = (const uint8_t)(const unsigned char)p->isGood;
        return out;
    }
    *out = 0;
    return out;
}

// sub_1403fdda0  name: HavokFileStreambufReader::sysGetFileSize  // src: FO4_PDB (HavokFileStreambufReader::sysGetFileSize, Diaphora partial match (Local affinity, ratio 0.781), agrees with candidate rank 1)
// sub_1403fdda0: delegates to vfunc +0x50 on the pointer at +0x10, or returns -1 if null.
unsigned int HavokFileStreambufReader::sysGetFileSize_1403fdda0() {
    SKD_FN(1403fdda0);
    BSFile* p = this->file;
    if (p)
        return p->GetSize();
    return 0xFFFFFFFF;
}
