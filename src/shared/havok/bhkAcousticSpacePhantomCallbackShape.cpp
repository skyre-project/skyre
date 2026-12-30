// bhkAcousticSpacePhantomCallbackShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAcousticSpacePhantomCallbackShape.h
#include "types/bhkEntityListener.h"
#include "types/bhkAcousticSpacePhantomCallbackShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_141083b00_a3_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141083b00_a3_b {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_141083b50_recordArg3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141083b50_recordArg3 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_141083b00_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141083b00_a3 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141083b00_a3) == 0x21, "Struct_141083b00_a3 layout");
}

namespace {
// Struct_141083b00_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141083b00_rec {
    unsigned char _pad_0[0x20];
    long long enterInput;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long enterSource;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141083b00_rec) == 0x38, "Struct_141083b00_rec layout");
}

namespace {
struct Struct_141083b00_child;
}

namespace {
// Struct_141083b00_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083b00_child {
    unsigned char _pad_0[0x430];
    Struct_141083b00_child* unk430;  // 430
    unsigned char _pad_438[0xC190];
    void* manager;  // C5C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141083b00_child) == 0xC5D0, "Struct_141083b00_child layout");
}

namespace {
// Struct_141083b50_listener: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083b50_listener {
    unsigned char _pad_0[0x430];
    long long unk430;  // 430
    unsigned char _pad_438[0xC190];
    void* callbackShape;  // C5C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141083b50_listener) == 0xC5D0, "Struct_141083b50_listener layout");
}
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141820b98[];

// sub_1402f9230  name: bhkAcousticSpacePhantomCallbackShape::~bhkAcousticSpacePhantomCallbackShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkAcousticSpacePhantomCallbackShape, by order between named slots)
// sub_1402f9230: hkBaseObject scalar deleting dtor; frees via TLS allocator (vfunc +0x10) or sub_141177a80
bhkAcousticSpacePhantomCallbackShape* bhkAcousticSpacePhantomCallbackShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402f9230);
    try {
        (*(void**)(this)) = hkBaseObject_vftable;  // reset vtable to this class before freeing
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x20);
            return this;  // src: GUESS (low)
        }
        unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int size;  // src: GUESS (medium)
        if (storedSize == 0xFFFF)
            size = 0x20;
        else
            size = storedSize;
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x10))(allocator, this, size);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141083b00  name: bhkAcousticSpacePhantomCallbackShape::phantomEnterEvent  // src: LE_MAP (?phantomEnterEvent@bhkAcousticSpacePhantomCallbackShape@@UAEXPBVhkpCollidable@@0ABUhkpCollisionInput@@@Z, matched by vtable slot 0xb of bhkAcousticSpacePhantomCallbackShape; was: bhkAcousticSpacePhantomCallbackShape::phantomEnterEvent (src: FNV_XBOX_PDB))
// Reads a sub-object via enterSource + signed byte offset, then calls vfunc+0x38 on the nested manager with a stack out-buffer.
long long bhkAcousticSpacePhantomCallbackShape::phantomEnterEvent(long long enterInput /* src: GUESS (low) */, long long enterSource /* src: GUESS (low) */) {
    SKD_FN(141083b00);
    // retail stack record rsp+0x20..0x58 passed to vfunc +0x38: {buf +0x0 .. +0x20, enterInput +0x20, enterSource +0x30} as ONE object
    alignas(16) unsigned char rec[0x38];  // src: GUESS (medium)
    char* buf = (char*)rec;  // src: GUESS (medium)
    long long delta = ((Struct_141083b00_a3*)enterSource)->ownerOffset;  // src: GUESS (medium)
    ((Struct_141083b00_rec*)rec)->enterInput = enterInput;
    ((Struct_141083b00_rec*)rec)->enterSource = enterSource;
    Struct_141083b00_child* child = (Struct_141083b00_child*)((Struct_141083b00_a3_b*)((char*)enterSource + delta))->unk10;  // src: GUESS (low)
    if (child)
        child = child->unk430;
    char* manager = (char*)child->manager;  // src: GUESS (low)
    return ((long long (*)(void*, void*))(*(const bhkEntityListener_vtbl**)manager)->ContactPointAddedCallback)(manager, buf);
}

// sub_141083b50  name: bhkAcousticSpacePhantomCallbackShape::phantomLeaveEvent  // src: LE_MAP (?phantomLeaveEvent@bhkAcousticSpacePhantomCallbackShape@@UAEXPBVhkpCollidable@@0@Z, matched by vtable slot 0xc of bhkAcousticSpacePhantomCallbackShape; was: bhkAcousticSpacePhantomCallbackShape::phantomLeaveEvent (src: FNV_XBOX_PDB))
// Reads a pointer chain from a3, and if non-null calls vtable slot 8 of the object at +0xC5C8 with a stack record.
__int64 bhkAcousticSpacePhantomCallbackShape::phantomLeaveEvent(__int64 recordArg2 /* src: GUESS (low) */, __int64 recordArg3 /* src: GUESS (low) */) {
    SKD_FN(141083b50);
    // retail stack record rsp+0x20..0x58 passed to vfunc +0x40 (sub_1403f5fe0 reads +0x20, +0x30):
    // {buf +0x0 .. +0x20, recordArg2 +0x20, recordArg3 +0x30} as ONE object (a3 was a separate local: the callee read stack
    // garbage as the collidable and crashed in sub_141047d80 / sub_141051de0 / sub_141048090)
    alignas(16) unsigned char record[0x38];  // src: GUESS (medium)
    ((Struct_141083b00_rec*)record)->enterInput = recordArg2;
    ((Struct_141083b00_rec*)record)->enterSource = recordArg3;
    __int64 byteOffset = ((Struct_141083b00_a3*)recordArg3)->ownerOffset;  // src: GUESS (low)
    Struct_141083b50_listener* listener = (Struct_141083b50_listener*)((Struct_141083b50_recordArg3*)((char*)recordArg3 + byteOffset))->unk10;  // src: GUESS (low)
    if (listener)
        listener = (Struct_141083b50_listener*)listener->unk430;
    if (listener) {
        bhkAcousticSpacePhantomCallbackShape* target = (bhkAcousticSpacePhantomCallbackShape*)listener->callbackShape;  // src: GUESS (medium)
        return ((__int64 (*)(void*, void*))(*(const bhkAcousticSpacePhantomCallbackShape_vtbl**)(target))->vf8)(target, record);
    }
    return byteOffset;  // src: GUESS (low)
}
