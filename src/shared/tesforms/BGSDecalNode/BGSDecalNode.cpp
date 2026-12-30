// BGSDecalNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDecalNode.h
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include <new>
#include "types/BGSDecalNode.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "types/BSTempEffect.h"
#include "types/NiAVObject.h"
#include "types/NiCullingProcess.h"
#include "types/FixedStrings.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402039d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402039d0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402039d0_unk00) == 0x18, "Struct_1402039d0_unk00 layout");
}

// Opaque_140203230_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140203230_rtti;

namespace {
// Struct_140203640_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140203640_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140203640_obj) == 0x8, "Struct_140203640_obj layout");
}

namespace {
// Struct_1402039d0_decal: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402039d0_decal {
    Struct_1402039d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned int decalKey;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x144];
    void* parentNode;  // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_1402039d0_decal) == 0x178, "Struct_1402039d0_decal layout");
}
struct Node;
extern "C" void* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void NiObjectNET_SetName(char* a, __int64 aw2);  // 140eeac80
extern "C" void dtor_140ee19f0(void*);
extern "C" void dtor_140203aa0(void*);
extern "C" char vtbl_1417fe030[];
namespace {
struct BaseNode {
    char pad[0x128];
    __forceinline BaseNode() {
        NiNode_Ctor((NiNode*)this, 0);
    }
    __forceinline ~BaseNode() {
        dtor_140ee19f0(this);
    }
};

struct Sub128 {
    char pad1[0x10];
    __forceinline Sub128() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
    __forceinline ~Sub128() {
        dtor_140203aa0(this);
    }
};

struct BGSDecalNode_1402030e0 : BaseNode {
    Sub128 m128;
    char pad138[8];
    unsigned char flag140;

    __forceinline BGSDecalNode_1402030e0() {
        *(void**)this = vtbl_1417fe030;
        // pick the FixedStrings-singleton sub-object by flag140
        char* srcField;  // src: GUESS (low)
        if (flag140)
            srcField = (char*)&FixedStrings_GetSingleton()->skinnedDecalNode;
        else
            srcField = (char*)&FixedStrings_GetSingleton()->decalNode;
        NiObjectNET_SetName((char*)this, (__int64)srcField);
    }
};
}
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArray_dtor_038f0(void*);  // 1402038f0
extern "C" void NiAVObject_Update(void*, void*);  // 140ee0930
extern "C" char DAT_1421a3e20[];
namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept(false) { return p; }
namespace {
struct S1 {
    char d[0x10];
    S1() { BSTArrayHeapAllocator_ctor((char*)this); }
    ~S1() { BSTArrayHeapAllocator_dtor(this); }
};
struct S2 {
    char d[8];
    S2() { BSTArrayBase_ctor((char*)this); }
    ~S2() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Cnt {
    S1 a;
    S2 b;
    ~Cnt() { BSTArray_dtor_038f0(this); }
};
struct Base {
    char d[0x128];
    Base(char flag /* src: GUESS (low) */) {
        (void)flag;
        NiNode_Ctor((NiNode*)this, 0);
        *(void**)this = vtbl_1417fe030;
    }
    ~Base() { NiNode_dtor_e19d0((Node*)this); }
};
struct Decal : Base {
    Cnt arr;  // src: GUESS (low) (array of two helper members)
    char flag;  // src: GUESS (medium) (stored from ctor arg)
    Decal(void** parent /* src: GUESS (medium) */, char f) : Base(f) {
        flag = f;
        FixedStrings* strings = FixedStrings_GetSingleton();  // src: GUESS (medium) (singleton returned by FixedStrings::GetSingleton)
        char* target;  // src: GUESS (medium) (singleton sub-object chosen by flag)
        if (f)
            target = (char*)&strings->skinnedDecalNode;
        else
            target = (char*)&strings->decalNode;  // src: GUESS (low)
        ((void (*)(void*, void*))NiObjectNET_SetName)(this, target);  // src: GUESS (low)
        if (parent) {
            ((void (*)(void*, void*, char))(*(const NiNode_vtbl**)parent)->AttachChild)(parent, this, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        NiAVObject_Update(this, g_BGSDecalNode_ctor_03170_data);
    }
};
}
extern "C" char DAT_1417fe030[];
extern "C" char DAT_1431ecc20[];
extern "C" char BSTempEffect_RemoveDecal(long long** out, int key);  // 1404a9be0
namespace {
struct RefGuard {
    long long* p;
    ~RefGuard() {
        long long* v = p;
        if (v && _InterlockedExchangeAdd((volatile long*)((char*)v + 8), -1) == 1)
            ((NiRefObject*)v)->DeleteThis();
    }
};
}
struct Obj;
extern "C" void NiAVObject_Cull(NiAVObject*, void*, unsigned int);  // 140ee0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1402030e0  name: BGSDecalNode::BGSDecalNode  // src: FO4_PDB (??0BGSDecalNode@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 9.0 above the next one)
// sub_1402030e0: BGSDecalNode constructor
void* BGSDecalNode::Construct_1402030e0() {
    SKD_FN(1402030e0);
    __assume(this != nullptr);
    return new ((void*)this) BGSDecalNode_1402030e0();
}

// sub_140203170  name: BGSDecalNode::BGSDecalNode  // src: LE_MAP (??0BGSDecalNode@@QAE@PAVNiNode@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140203170 -- BGSDecalNode ctor
// NiNode(ushort) ctor takes 2 args (retail call at 0x140203197: rcx=this, edx=0; r8 not set)
void* BGSDecalNode::Construct_140203170(void** parent /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140203170);
    __assume(this != 0);
    return new (Tag(), (void*)this) Decal(parent, flag);
}

// sub_140203230  name: BGSDecalNode::~BGSDecalNode  // src: LE_MAP (??1BGSDecalNode@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140203230: BGSDecalNode teardown; resets vtable, releases array entries via RAII guard, tail-calls base cleanup.
void BGSDecalNode::Destruct() {
    SKD_FN(140203230);
    (*(void**)this) = BGSDecalNode_vftable;
    uint32_t count = this->decals.size;  // src: GUESS (medium) decal count
    if (count) {
        void** it = (void**)this->decals.data;  // src: GUESS (medium) decal array data
        void** end = it + count;  // src: GUESS (medium) one past last decal
        while (it != end) {
            RefGuard guard;  // src: GUESS (medium) releases the decal's ref on scope exit
            guard.p = 0;
            if (*it) {
                Opaque_140203230_rtti* rtti = (Opaque_140203230_rtti*)(*(void* (**)(void*))(*(char**)*it + 0x10))(*it);  // src: GUESS (low) GetRTTI result
                if ((char*)rtti == BSTempEffectSimpleDecal_ms_RTTI)
                    *(void**)((char*)*it + 0x170) = 0;
            }
            BSTempEffect_RemoveDecal(&guard.p, *(int*)((char*)*it + 0x28));
            ++it;
        }
    }
    BSTArray_dtor_038f0(&this->decals);
    NiNode_dtor_e19d0((Node*)this);
}

// sub_140203360  name: BGSDecalNode::AttachDecal  // src: COMMONLIB (vtable slot 0x3f: virtual void AttachDecal(BSTempEffect* a_decal, bool a_firstAvail))
// sub_140203360: call a2->vfunc[0x148/8](a2), then tail-call sub_140ee1b00((NiNode*)a1, child, firstAvailable).
void BGSDecalNode::AttachDecal(BSTempEffect* decal, bool firstAvailable /* src: GUESS (medium) */) {
    SKD_FN(140203360);
    Obj* child = (Obj*)decal->Get3D();
    this->NiNode::ParseNameForValue(child, firstAvailable);
}

// sub_140203640  name: BGSDecalNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140203640 (SkyrimSE.exe 1.7.104.0): if (self->+0xf0 && self->+0x138) for i from (count-1) down to 0 of array at self+0x128: o = arr[i]->vtbl[0x148/8](o); if (o) f(o, p2, -1)
void BGSDecalNode::OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) {
    SKD_FN(140203640);
    typedef void* (*fn_t)(void*);  // src: GUESS (high) (vtable call through slot 0x148/8)
    if (*(int*)&this->worldBound.radius != 0 && this->decals.size != 0) {
        void** arr = (void**)this->decals.data;  // src: GUESS (medium) (decals array base)
        // walk decals from last to first, forwarding each non-null result to the process
        void** it = arr + (unsigned long long)((int)this->decals.size - 1);  // src: GUESS (medium) (reverse iterator over decals)
        for (; it != arr - 1; it--) {
            Struct_140203640_obj* obj = (Struct_140203640_obj*)*it;  // src: GUESS (medium) (current decal entry)
            NiAVObject* r = (NiAVObject*)(((BSTempEffect*)obj)->Get3D());  // src: GUESS (low) (result of decal's virtual call)
            if (r != 0) NiAVObject_Cull(r, process, 0xffffffff);
        }
    }
}

// sub_1402039d0  name: BGSDecalNode::~BGSDecalNode  // src: COMMONLIB (vtable slot 0x0: ~BGSDecalNode() override)
// BGSDecalNode-style destructor: reset vptr, release child array entries, base cleanup, optional sized free.
BGSDecalNode* BGSDecalNode::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1402039d0);
    (*(void**)this) = BGSDecalNode_vftable;
    unsigned count = this->decals.size;  // src: GUESS (high)
    if (count) {
        void** cur = (void**)this->decals.data;  // src: GUESS (high)
        void** end = cur + count;  // src: GUESS (high)
        while (cur != end) {
            NiRefObject* handle = 0;  // src: GUESS (medium)
            Struct_1402039d0_decal* decal = (Struct_1402039d0_decal*)*cur;  // src: GUESS (medium)
            if (decal) {
                bool isExpectedType = (*(void* (**)(void*))(decal->vtbl)->unk10)(decal) == (void*)BSTempEffectSimpleDecal_ms_RTTI;  // src: GUESS (low)
                decal = (Struct_1402039d0_decal*)*cur;
                if (isExpectedType) {
                    decal->parentNode = 0;
                    decal = (Struct_1402039d0_decal*)*cur;
                }
            }
            BSTempEffect_RemoveDecal((long long**)&handle, decal->decalKey);
            ++cur;
            NiRefObject* ref = handle;  // src: GUESS (medium)
            if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                ref->DeleteThis();
        }
    }
    BSTArray_dtor_038f0(&this->decals);
    NiNode_dtor_e19d0((Node*)this);
    if (freeSelf & 1)
        operator_delete_sized(this, 0x148);
    return this;
}

// sub_140203310  name: BGSDecalNode::SetDefaultName  // src: GUESS (confidence: low) (picks a FixedStrings slot by skinned flag, then passes it to a setter on self)
// Reads flag at +0x140, computes sub-object offset (0x80 or 0x78), tail-calls sub_140eeac80(this, base+off).
__int64 BGSDecalNode::SetDefaultName() {
    SKD_FN(140203310);
    bool skinned = this->isSkinned;  // src: GUESS (high) isSkinned at +0x140
    FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton, byte-addressed
    ptrdiff_t offset = 0x78;  // src: GUESS (medium) sub-object offset selected by skinned flag
    if (!skinned)
        offset = 0x80;
    return ((__int64 (*)(char*, char*))NiObjectNET_SetName)((char*)this, ((char*)singleton) + offset);
}
