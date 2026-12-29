// bhkRagdollTemplateData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollTemplateData.h
#include "polymorphic_object.h"
#include "types/NiBinaryStream.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/bhkRagdollTemplateData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiObject.h"
#include <new>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14109e070_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e070_pair {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14109e070_pair) == 0x18, "Struct_14109e070_pair layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141941550[];
extern "C" char vtbl_141a7db48[];
extern "C" char vtbl_141a82c08[];
extern "C" char vtbl_141a85b00[];
extern "C" char vtbl_141a8a4f8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void NiObject_LoadBinary();  // 140edc790
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        unsigned v = *p;
        old = v;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Stream {
    void** vtbl;
    unsigned pos;
    __forceinline void Read32(void* dst) {
        unsigned sz = 4;
        pos += (*(unsigned(__fastcall**)(Stream*, void*, unsigned, unsigned*, int))((char*)this + 0x10))(this, dst, 4, &sz, 1);  // NiBinaryStream::_readFn (member, not a virtual)
    }
};

struct CinfoBase {
    void* vtbl;
    uint64_t f08;
    union {
        uint64_t f10_q;
        uint32_t f10_d;
    };
    uint64_t f18;
    uint64_t f20;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CinfoBase() {
        f10_q = 0;
        f08 = 0;
        f10_d = 1;
        f18 = 0;
        f20 = 0;
    }
};

struct Cinfo0 : CinfoBase {
    __forceinline Cinfo0() : CinfoBase() { vtbl = vtbl_141a7db48; }
};
struct Cinfo1 : CinfoBase {
    __forceinline Cinfo1() : CinfoBase() { vtbl = vtbl_141941550; }
};
struct Cinfo2 : CinfoBase {
    __forceinline Cinfo2() : CinfoBase() { vtbl = vtbl_141a82c08; }
};
struct Cinfo7 : CinfoBase {
    __forceinline Cinfo7() : CinfoBase() { vtbl = vtbl_141a8a4f8; }
};
struct Cinfo13 : CinfoBase {
    __forceinline Cinfo13() : CinfoBase() { vtbl = vtbl_141a85b00; }
};

}
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
struct BSStringPool__Entry;
extern "C" char vtbl_141a8a280[];
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
namespace {
struct Base {
    void* vftable;
    uint64_t refCount;
    __forceinline Base() { NiObject_ctor((NiObject*)&vftable); }
    __forceinline ~Base() {}
};

struct FixedStr {
    char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};

struct ArrAlloc {
    void* data;
    uint64_t cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct Arr {
    ArrAlloc alloc;
    uint64_t sizeAndPad;
    __forceinline Arr() { BSTArrayBase_ctor((char*)&sizeAndPad); }
    __forceinline ~Arr() {
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            *(uint32_t*)&sizeAndPad = 0;
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    }
};

struct bhkRagdollTemplateData_14109ccd0 : Base {
    FixedStr name;
    Arr arr1;
    Arr arr2;

    __forceinline bhkRagdollTemplateData_14109ccd0(char** src /* src: GUESS (low) */) {
        vftable = vtbl_141a8a280;
        BSFixedString_assign_b11e0(&name.data, src);
    }
};
}
extern "C" char DAT_141a8a280[];
extern "C" char DAT_1417fffb8[];
extern "C" unsigned int DAT_14369a278;
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct TagGuard {
    int* slot;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    __forceinline ~TagGuard() { *slot = old; }
};
}

// sub_14109c4c0  name: bhkRagdollTemplateData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14109c4c0: loads constraint group fields, type array, and instantiates/loads hkConstraintCinfo items
void bhkRagdollTemplateData::LoadBinary(NiStream* stream /* src: GUESS (high) (NiStream* arg, +0x298 holds Stream*) */) {
    SKD_FN(14109c4c0);
    TagScope tag(0x36);

    ((void(__fastcall*)(char*))NiObject_LoadBinary)((char*)this);
    stream->LoadFixedString((long long*)&this->name);

    ((Stream*)stream->iStr)->Read32(&this->unk48[0]);
    ((Stream*)stream->iStr)->Read32(&this->unk4C[0]);
    ((Stream*)stream->iStr)->Read32(&this->unk50[0]);
    ((Stream*)stream->iStr)->Read32(&this->unk54[0]);
    ((Stream*)stream->iStr)->Read32(&this->unk58[0]);

    unsigned count = 0;
    ((Stream*)stream->iStr)->Read32(&count);

    unsigned cinfoCount = count;
    if (cinfoCount != 0) {
        unsigned cinfoOldSize = this->constraintCinfos.size;
        if (cinfoCount != cinfoOldSize) {
            unsigned cap1 = this->constraintCinfos.capacity;
            if (cinfoCount > cap1) {
                bool ok = (cap1 == 0)
                              ? BSTArrayHeapAllocator_Allocate((void**)&this->constraintCinfos, cinfoCount, 8)
                              : BSTArrayHeapAllocator_Reallocate((void**)&this->constraintCinfos, cinfoCount, cinfoOldSize, 0, 0, 8);
                if (!ok)
                    goto after_arr1;
            }
        }
    }
    this->constraintCinfos.size = cinfoCount;
after_arr1:

    unsigned typeCount = count;
    if (typeCount != 0) {
        unsigned typeOldSize = this->constraintTypes.size;
        if (typeCount != typeOldSize) {
            unsigned cap2 = this->constraintTypes.capacity;
            if (typeCount > cap2) {
                bool ok = (cap2 == 0)
                              ? BSTArrayHeapAllocator_Allocate((void**)&this->constraintTypes, typeCount, 4)
                              : BSTArrayHeapAllocator_Reallocate((void**)&this->constraintTypes, typeCount, typeOldSize, 0, 0, 4);
                if (!ok)
                    goto after_arr2;
            }
        }
    }
    this->constraintTypes.size = typeCount;
after_arr2:

    unsigned i = 0;
    if (count != 0) {
        do {
            int val;
            ((Stream*)stream->iStr)->Read32(&val);
            ((int*)(*(void**)&this->constraintTypes))[i] = val;
            ++i;
        } while (i < count);
    }

    unsigned j = 0;
    if (count != 0) {
        do {
            int kind = ((int*)(*(void**)&this->constraintTypes))[j];
            switch (kind) {
            case 0:
                ((void**)(*(void**)&this->constraintCinfos))[j] = new Cinfo0();
                break;
            case 1:
                ((void**)(*(void**)&this->constraintCinfos))[j] = new Cinfo1();
                break;
            case 2:
                ((void**)(*(void**)&this->constraintCinfos))[j] = new Cinfo2();
                break;
            case 7:
                ((void**)(*(void**)&this->constraintCinfos))[j] = new Cinfo7();
                break;
            case 13:
                ((void**)(*(void**)&this->constraintCinfos))[j] = new Cinfo13();
                break;
            default:
                break;
            }
            void* item = ((void**)(*(void**)&this->constraintCinfos))[j];
            (*(void(__fastcall**)(void*, char*))(*(char**)item + 0x10))(item, (char*)stream);
            ++j;
        } while (j < count);
    }
}

// sub_14109c9f0  name: bhkRagdollTemplateData::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_14109c9f0: if sub_140edc7b0(a1, a2) succeeds, invoke a2->vtbl[0x40](a2, a1+0x10) and return 1; else return the 0 result.
bool bhkRagdollTemplateData::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(14109c9f0);
    char succeeded = NiObject_RegisterStreamables(this, stream);  // src: GUESS (medium)
    if (succeeded) {
        (*(const NiStream_vtbl**)(stream))->RegisterFixedString(stream, (void*)((long long)this + 0x10));
        return 1;
    }
    return succeeded;  // src: GUESS (low)
}

// sub_14109ca40  name: bhkRagdollTemplateData::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14109ca40: serialize fields a1+0x28/0x10..0x58 via stream vtable (+0x18), then iterate child list calling vfunc +0x18.
long long bhkRagdollTemplateData::SaveBinary_14109ca40(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14109ca40);
    unsigned int childCount;  // src: GUESS (medium)
    int elemSize;  // src: GUESS (low)
    int id;  // src: GUESS (low)
    int r;  // src: GUESS (low)
    u64 childIdx;  // src: GUESS (low)
    long long ret;  // src: GUESS (low)
    unsigned int i;  // src: GUESS (low)
    NiBinaryStream* obj;  // src: GUESS (low)
    char* table;  // src: GUESS (low)
    NiBinaryStream* writer;  // src: GUESS (medium)
    long long child;  // src: GUESS (medium)

    NiObject_SaveBinary();
    childCount = this->constraintCinfos.size;
    stream->SaveFixedString((long long*)((long long)this + 0x10));

    obj = stream->oStr;
    elemSize = 4;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn))(obj, (void*)((long long)this + 0x48), 4, &elemSize, 1);
    elemSize = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = stream->oStr;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn))(obj, (void*)((long long)this + 0x4C), 4, &elemSize, 1);
    elemSize = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = stream->oStr;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn))(obj, (void*)((long long)this + 0x50), 4, &elemSize, 1);
    elemSize = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = stream->oStr;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn))(obj, (void*)((long long)this + 0x54), 4, &elemSize, 1);
    elemSize = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = stream->oStr;
    r = (((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn))(obj, (void*)((long long)this + 0x58), 4, &elemSize, 1);
    elemSize = 4;
    *(int*)&obj->_absoluteCurrentPos += r;

    obj = stream->oStr;
    *(int*)&obj->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn))(obj, &childCount, 4, &elemSize, 1);

    childIdx = 0;
    ret = childCount;
    for (i = 0; i < childCount; ret = childCount) {
        table = (char*)(*(void**)&this->constraintTypes);
        writer = stream->oStr;
        elemSize = 4;
        id = *(int*)(table + 4LL * i);
        *(int*)&writer->_absoluteCurrentPos += (((int (*)(void*, int*, unsigned int, int*, int))writer->_writeFn))(writer, &id, 4, &elemSize, 1);
        ++i;
    }
    if ((int)ret) {
        do {
            child = *(long long*)(*(long long*)&this->constraintCinfos + 8 * childIdx);
            ret = (*(long long (**)(void*, void*))(*(char**)child + 0x18))((void*)child, stream);
            childIdx = (unsigned int)(childIdx + 1);
        } while ((unsigned int)childIdx < childCount);
    }
    return ret;  // src: GUESS (low)
}

// sub_14109ccd0  name: bhkRagdollTemplateData::bhkRagdollTemplateData  // src: GUESS (confidence: high) (placement-new into self, sets vtable, assigns BSFixedString name from src)
// sub_14109ccd0: bhkRagdollTemplateData constructor
void* bhkRagdollTemplateData::Construct_14109ccd0(char** src /* src: GUESS (low) */) {
    SKD_FN(14109ccd0);
    __assume(this != nullptr);
    return new (this) bhkRagdollTemplateData_14109ccd0(src);
}

// sub_14109e070  name: bhkRagdollTemplateData::bhkRagdollTemplateData  // src: GUESS (confidence: high) (stores vtable at self, inits two member pairs, returns this; folder and EH frame fit a constructor)
// bhkRagdollTemplateData ctor: base ctor, vtable store, two member-pair inits; returns this (EH frame).
bhkRagdollTemplateData* bhkRagdollTemplateData::Construct_14109e070() {
    SKD_FN(14109e070);
    try {
        // base-class init runs before the derived vtable is installed
        NiObject_ctor(this);
        *(char**)this = bhkRagdollTemplateData_vftable;
        this->name.data = nullptr;
        Struct_14109e070_pair* pair = (Struct_14109e070_pair*)&this->constraintCinfos;  // src: GUESS (low) first member pair at +0x18
        BSTArrayHeapAllocator_ctor((char*)pair);
        BSTArrayBase_ctor((char*)&pair->unk10);
        pair = (Struct_14109e070_pair*)&this->constraintTypes;  // second member pair at +0x30
        BSTArrayHeapAllocator_ctor((char*)pair);
        BSTArrayBase_ctor((char*)&pair->unk10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14109e720  name: bhkRagdollTemplateData::~bhkRagdollTemplateData  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkRagdollTemplateData, by order between named slots)
// sub_14109e720: bhkRagdollTemplateData dtor body (holder cleanup under TLS tag scope, NiRefObject release, optional free)
bhkRagdollTemplateData* bhkRagdollTemplateData::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14109e720);
    (*(void**)this) = bhkRagdollTemplateData_vftable;
    {
        // TLS tag scope: restores the previous tag on exit
        TagGuard g;  // src: GUESS (medium)
        g.slot = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        g.old = *g.slot;
        *g.slot = 0x36;
        for (unsigned i = 0; i < this->constraintCinfos.size; ++i) {  // src: GUESS (medium)
            void* v = ((void**)(*(void**)&this->constraintCinfos))[i];  // src: GUESS (medium)
            if (v)
                ((PolymorphicObject*)v)->DeletingDtor(1);
        }
        if (*(void**)&this->constraintCinfos) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->constraintCinfos);
            this->constraintCinfos.size = 0;
        }
    }
    if (*(void**)&this->constraintTypes) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->constraintTypes);
        this->constraintTypes.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->constraintTypes.size);
    }
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->constraintTypes);
    if (*(void**)&this->constraintCinfos) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->constraintCinfos);
        this->constraintCinfos.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->constraintCinfos.size);
    }
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->constraintCinfos);
    BSFixedString_Release(&this->name);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of the flag requests a sized free of the object
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}
