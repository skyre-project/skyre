// BSOrderedNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOrderedNode.h
#include "types/BSCullingProcess.h"
#include "types/NiUpdateData.h"
#include "types/MemoryManager.h"
#include "types/BSOrderedNode.h"
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiNode.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/BSNiNode.h"
#include <intrin.h>
#include "types/NiCullingProcess.h"
#include "types/NiAVObject.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141570130_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141570130_clone {
    unsigned char _pad_0[0x128];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    float unk134;                       // 134
    unsigned char unk138;               // 138
    unsigned char _pad_139[0x3];
};
static_assert(sizeof(Struct_141570130_clone) == 0x13C, "Struct_141570130_clone layout");
}

// Opaque_141570750_updateData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141570750_updateData;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSNiNode_CopyMembers(__int64 aw1, __int64 aw2, __int64 aw3);  // 141005030
extern "C" BSOrderedNode* BSOrderedNode_ctor_70530(void* a1);  // 141570530
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct BSSubIndexTriShape {
    char pad[0x140];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline BSSubIndexTriShape() {
        BSOrderedNode_ctor_70530(this);
    }
};
}
extern "C" void NiBound_LoadBinary(void* self, NiStream* s);  // 140eff4a0
extern "C" void NiBound_SaveBinary(void* self, NiStream* stream);  // 140eff500
typedef int (*Fn18)(char*, char*, int, int*, int);
extern "C" char DAT_141b4b6f8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" long long BSOrderedNode_UpdateOrderedBound(NiAVObject* self);  // 1415707f0
extern "C" void BSNiNode_dtor_05370(void* self);  // 141005370
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" char vtbl_141b4b6f8[];
struct BSNiNode;
namespace {
// Struct_141570240_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141570240_s {
    unsigned char _pad_0[0x128];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    int unk134;                         // 134
    unsigned char unk138;               // 138
    unsigned char _pad_139[0x3];
};
static_assert(sizeof(Struct_141570240_s) == 0x13C, "Struct_141570240_s layout");
}
namespace {
// Struct_141570240_dstNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141570240_dstNode {
    unsigned char _pad_0[0x128];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    int unk134;                         // 134
    unsigned char unk138;               // 138
    unsigned char _pad_139[0x7];
};
static_assert(sizeof(Struct_141570240_dstNode) == 0x140, "Struct_141570240_dstNode layout");
}
struct MemoryManager;
namespace {
struct TagScope_141570910 {
    unsigned old;
    TagScope_141570910(unsigned t /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope_141570910() { core1_tlsAllocTag = old; }
};
struct OrderedNode {
    char d[0x140];
    void* operator new(size_t n /* src: GUESS (high) */) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    void operator delete(void*) {}
    OrderedNode() {}
};
}

// sub_141570130  name: BSOrderedNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// BSSubIndexTriShape::CreateClone
NiObject* BSOrderedNode::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(141570130);
    TagScope scope(0x3D);  // src: GUESS (low) -- tag value 0x3D set around the clone allocation
    Struct_141570130_clone* clone = (Struct_141570130_clone*)new BSSubIndexTriShape();  // src: GUESS (medium) -- new clone object
    BSNiNode_CopyMembers((__int64)this, (__int64)clone, (__int64)kCloning);
    // copy the ordered bound and static-bound flag into the clone
    float radius = this->orderedBound.radius;  // src: GUESS (medium)
    clone->unk128 = *(uint32_t*)&this->orderedBound.center.x;
    clone->unk12C = *(uint32_t*)&this->orderedBound.center.y;
    clone->unk130 = *(uint32_t*)&this->orderedBound.center.z;
    clone->unk134 = radius;
    clone->unk138 = *(uint8_t*)&this->useStaticBound;
    return (NiObject*)(clone);
}

// sub_1415702b0  name: BSOrderedNode::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_1415702b0: calls sub_140ee1560/sub_140eff4a0, dispatches vtable+0x10 into counter at [a2+0x298]+8, then sets/clears bit 0x2000 of [a1+0xF4] based on [a1+0x138]/[a1+0x134].
unsigned int BSOrderedNode::LoadBinary_1415702b0(NiStream* stream) {
    SKD_FN(1415702b0);
    this->NiNode::LoadBinary(stream);
    NiBound_LoadBinary(&this->orderedBound, stream);
    NiBinaryStream* iStrBase = stream->iStr;  // src: GUESS (low) binary stream object
    int flag = 1;  // src: GUESS (low) in/out count argument
    *(int*)&iStrBase->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))(iStrBase->_readFn))(
        iStrBase, &this->useStaticBound, 1, &flag, 1);
    bool hasStaticBound = this->useStaticBound && this->orderedBound.radius != 0.0f;  // src: GUESS (medium) selects flag 0x2000
    unsigned int result = this->flags & 0xFFFFDFFFu;
    unsigned int newFlags = this->flags | 0x2000u;  // src: GUESS (low)
    if (!hasStaticBound)
        newFlags = this->flags & 0xFFFFDFFFu;
    this->flags = newFlags;
    return result;
}

// sub_141570370  name: BSOrderedNode::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_141570370 -- BSOrderedNode::RegisterStreamables(NiStream*): forwards to the base
// (BSNiNode/NiNode) registration and normalises its result to bool.
bool BSOrderedNode::RegisterStreamables(NiStream* stream) {
    SKD_FN(141570370);
    return this->NiNode::RegisterStreamables(stream) != 0;
}

// sub_141570390  name: BSOrderedNode::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_141570390: calls sub_140ee16e0 and sub_140eff500, then invokes obj->fn(obj+0x138, 1, &one, 1) and adds the result to obj->field8.
void BSOrderedNode::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(141570390);
    this->NiNode::SaveBinary(kStream);
    NiBound_SaveBinary(&this->orderedBound, kStream);
    NiBinaryStream* oStr = kStream->oStr;  // the stream's output NiBinaryStream
    int one = 1;  // count argument passed by address (src: GUESS (low))
    int result = ((Fn18)oStr->_writeFn)((char*)oStr, (char*)&this->useStaticBound, 1, &one, 1);  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += result;
    return;
}

// sub_141570400  name: BSOrderedNode::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_141570400: record equality test (sub_140ee17b0 gate, byte flag at +0x138, four floats at +0x128..+0x134)
bool BSOrderedNode::IsEqual(NiObject* object) {
    SKD_FN(141570400);
    // base NiNode equality gate first
    if (!this->NiNode::IsEqual(object))
        return false;
    BSOrderedNode* other = (BSOrderedNode*)object;  // src: GUESS (medium)
    char staticBound = ((char*)this)[0x138];  // src: GUESS (medium)
    if (staticBound != ((char*)other)[0x138])
        return false;
    if (!staticBound)
        return true;
    // ordered bound compared only when the static-bound flag is set
    if (other->orderedBound.center.x != this->orderedBound.center.x) return false;
    if (other->orderedBound.center.y != this->orderedBound.center.y) return false;
    if (other->orderedBound.center.z != this->orderedBound.center.z) return false;
    return other->orderedBound.radius == this->orderedBound.radius;
}

// sub_141570530  name: BSOrderedNode::BSOrderedNode  // src: FO4_PDB (BSOrderedNode::BSOrderedNode, loose hash (mnemonics + operand kinds), unique on both sides)
BSOrderedNode* BSOrderedNode::Construct_141570530() {
    SKD_FN(141570530);
    this->Construct_141005040();
    (*(void**)this) = BSOrderedNode_vftable;
    this->orderedBound.center.x = NiPoint3_ZERO;
    this->orderedBound.center.y = g_HighProcessData_ctor_float;
    this->orderedBound.center.z = g_HighProcessData_ctor_float_2;
    *(int*)&this->orderedBound.radius = 0;
    _ReadWriteBarrier();
    this->orderedBound.center.x = NiPoint3_ZERO;
    this->orderedBound.center.y = g_HighProcessData_ctor_float;
    this->orderedBound.center.z = g_HighProcessData_ctor_float_2;
    *(int*)&this->orderedBound.radius = 0;
    this->useStaticBound = false;
    return this;
}

// sub_141570700  name: BSOrderedNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_141570700: BSOrderedNode cull override — bump the culling process's counter at +0x301f0 (atomic, lock xadd),
// then tail-call NiNode::Cull(self, process, newCount).
void BSOrderedNode::OnVisible(NiCullingProcess* process /* src: COMMONLIB (vtable slot 0x34: a_process) */, int32_t alphaGroupIndex) {
    SKD_FN(141570700);
    // Atomic counter bump on the process; the old value is the pre-increment count.
    unsigned prevCount = _InterlockedExchangeAdd((volatile long*)&((BSCullingProcess*)process)->alphaGroupIndex, 1);  // src: GUESS (medium)
    this->NiNode::OnVisible(process, prevCount + 1);
}

// sub_141570720  name: BSOrderedNode::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_141570720: forwards (self, ctx, flags) to sub_140ee24d0, then tail-returns sub_1415707f0((NiAVObject*)self)
void BSOrderedNode::UpdateDownwardPass(NiUpdateData* data__p /* src: GUESS (medium) (NiUpdateData per vtable slot 0x2c) */, uint32_t flags /* src: GUESS (medium) (vtable slot 0x2c arg2 is std::uint32_t) */) {
    SKD_FN(141570720);
    NiUpdateData* data = data__p;
    this->NiNode::UpdateDownwardPass(data, flags);
    return (void)(BSOrderedNode_UpdateOrderedBound(this));
}

// sub_141570750  name: BSOrderedNode::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
void* BSOrderedNode::UpdateSelectedDownwardPass(void* updateData__p /* src: GUESS (medium) */, unsigned arg2 /* src: GUESS (medium) */) {
    SKD_FN(141570750);
    Opaque_141570750_updateData* updateData = (Opaque_141570750_updateData*)updateData__p;
    this->NiNode::UpdateSelectedDownwardPass((char*)updateData, arg2);
    return (void*)(BSOrderedNode_UpdateOrderedBound(this));
}

// sub_1415709a0  name: BSOrderedNode::~BSOrderedNode  // src: COMMONLIB (vtable slot 0x0: ~BSOrderedNode() override)
// sub_1415709a0 -- BSOrderedNode scalar deleting destructor (flags bit0 = also free the 0x140-byte object).
// Resets the vptr to BSOrderedNode's vtable, then runs the base (BSNiNode) destructor.
BSOrderedNode* BSOrderedNode::DeletingDtor(unsigned flags) {
    SKD_FN(1415709a0);
    (*(void**)this) = vtbl_141b4b6f8;
    BSNiNode_dtor_05370(this);
    if (flags & 1) operator_delete_sized(this, 0x140);
    return this;
}

// sub_141570240  name: BSOrderedNode::CopyMembers  // src: FO4_PDB (BSOrderedNode::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_141570240: call sub_141005030, then copy fields +0x128..+0x138 from a1 to a2; return the byte at +0x138.
__int64 BSOrderedNode::CopyMembers_141570240(void* apDest__p, __int64 arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(141570240);
    BSNiNode* self /* src: GUESS (medium) */ = (BSNiNode*)this;
    Struct_141570240_dstNode* apDest /* name src: FO4_PDB */ = (Struct_141570240_dstNode*)apDest__p;
    ((void (*)(BSNiNode*, BSNiNode*, void*))BSNiNode_CopyMembers)(self, (BSNiNode*)apDest, (void*)arCloneData);
    Struct_141570240_s* s = (Struct_141570240_s*)self;  // src: GUESS (medium)
    Struct_141570240_dstNode* d = apDest;  // src: GUESS (medium)
    // +0x128..+0x137 is the orderedBound NiBound (x, y, z, radius); the copy is done per 4-byte field
    int boundRadius = s->unk134;  // src: GUESS (medium)
    d->unk128 = s->unk128;
    d->unk12C = s->unk12C;
    d->unk130 = s->unk130;
    d->unk134 = boundRadius;
    // +0x138 is useStaticBound; the byte is copied and also returned
    unsigned char useStaticBound = s->unk138;  // src: GUESS (high)
    d->unk138 = useStaticBound;
    return useStaticBound;  // src: GUESS (low)
}

// sub_141570910  name: BSOrderedNode::Create  // src: GUESS (confidence: medium) (alloc tag 0x3d, then ctor call sub_141570530)
// sub_141570910 -- BSOrderedNode create fn: under alloc tag 0x3d allocates 0x140 bytes from the
// MemoryManager and, when the allocation succeeded, runs the BSOrderedNode ctor (sub_141570530)
// and returns its result (the object).
// static
void* BSOrderedNode::Create() {
    SKD_FN(141570910);
    TagScope_141570910 guard(0x3d);  // src: GUESS (low) (RAII restore of alloc tag)
    BSOrderedNode* node = (BSOrderedNode*)OrderedNode::operator new(sizeof(OrderedNode));  // src: GUESS (medium) (raw allocation before ctor)
    if (node) node = node->Construct_141570530();  // ctor runs only on successful allocation (src: GUESS (low))
    return node;  // src: GUESS (low)
}
