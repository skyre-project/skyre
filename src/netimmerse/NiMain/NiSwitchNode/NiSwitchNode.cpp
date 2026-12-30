// NiSwitchNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSwitchNode.h
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1401eeb10.h"
#include "types/NiTimeController.h"
#include "types/NiUpdateData.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/NiSwitchNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiAVObject.h"
#include "types/NiCullingProcess.h"
#include "skd_ints.h"
#include "types/NiObject.h"

namespace {
// Struct_140eedae0_revTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eedae0_revTable {
    unsigned char _pad_0[0x8];
    void* revIDs;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x2];
    unsigned short freeIndex;               // 12  src: GUESS (medium)
    unsigned short filledCount;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140eedae0_revTable) == 0x18, "Struct_140eedae0_revTable layout");
}

namespace {
// Struct_140eedda0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eedda0_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eedda0_unk00) == 0x140, "Struct_140eedda0_unk00 layout");
}

namespace {
// Struct_140eedf20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eedf20_unk00 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eedf20_unk00) == 0x178, "Struct_140eedf20_unk00 layout");
}

namespace {
// Struct_140eed6e0_revIDArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eed6e0_revIDArr {
    unsigned char _pad_0[0x8];
    void* revIDs;                        // 08  src: GUESS (low)
    unsigned short capacity;               // 10  src: GUESS (medium)
    unsigned short freeIndex;               // 12  src: GUESS (medium)
    unsigned short elementCount;               // 14  src: GUESS (medium)
    unsigned short growBy;               // 16  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eed6e0_revIDArr) == 0x18, "Struct_140eed6e0_revIDArr layout");
}

namespace {
// Struct_140eedb90_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eedb90_ctrl {
    Struct_140eedda0_unk00* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140eedb90_ctrl) == 0x48, "Struct_140eedb90_ctrl layout");
}

namespace {
// Struct_140eedda0_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eedda0_vt {
    unsigned char _pad_0[0x168];
    void* unk168;                       // 168
    void* unk170;                       // 170
};
static_assert(sizeof(Struct_140eedda0_vt) == 0x178, "Struct_140eedda0_vt layout");
}

#include <stdint.h>
namespace {
// Struct_140eedda0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eedda0_node {
    Struct_140eedf20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xDC];
    unsigned int unkE4;                 // E4
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    float radius;                        // F0  src: GUESS (low)
    unsigned int unkF4;                 // F4
};
static_assert(sizeof(Struct_140eedda0_node) == 0xF8, "Struct_140eedda0_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" long long NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetSize(clib::NiTArray<void>* self, unsigned int newSize);  // 140eee3f0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* p;
    int old;
    __forceinline TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    __forceinline ~TagScope() { *p = old; }
};
}
struct Obj;
namespace {
struct RefGuard {
    NiAVObject** pp;  // src: GUESS (high)
    RefGuard(NiAVObject** p /* src: GUESS (high) */) : pp(p) {}
    ~RefGuard() {
        NiAVObject* p = *pp;  // src: GUESS (high)
        if (p) {
            // refcount at +8; last reference runs the deleting destructor (vslot 1)
            if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) p->DeleteThis();
        }
    }
};
}
struct Obj_140eed7d0 {
    void** vt;
    volatile long rc;
};
extern "C" long long NiNode_DetachChild(NiNode* self, NiAVObject* child, Obj_140eed7d0** a3);  // 140ee1d60
namespace {
struct RefRel {
    Obj_140eed7d0* p;
    ~RefRel() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
struct RcObj {
    void** vt;
    volatile long rc;
};
struct Obj_140eed960 {
    void** vt;
    volatile long rc;
};
namespace {
struct Handle {
    Obj_140eed960* p;
    Handle() : p(nullptr) {}
    ~Handle() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
namespace {
struct RefGuard_140eeda90 {
    char** pp;  // src: GUESS (medium) pointer to the out-slot
    RefGuard_140eeda90(char** p) : pp(p) {}
    ~RefGuard_140eeda90() {
        char* p = *pp;  // src: GUESS (medium) referenced object
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" void NiNode_SetAt(NiNode* self, unsigned idx, Obj* child, Obj** prev);  // 140ee2150
extern "C" void NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetAt(void* sparse, unsigned int idx, int* val);  // 140eee390
extern "C" void NiNode_UpdateRigidDownwardPass(NiNode* self, char* updateData, unsigned flags);  // 140ee2a40
extern "C" void NiAVObject_Cull(NiAVObject* node, void* visitor, unsigned int bucketIndex);  // 140ee0f30
struct Node;
extern "C" char DAT_141a480a8[];
extern "C" void crt_NiFree(char* a) throw(...);  // 140eaca30
extern "C" void NiNode_dtor_e19d0(Node* self) throw(...);  // 140ee19d0
extern "C" void operator_delete_sized(char*, unsigned long long) throw(...);  // 1415a743c
namespace {
// Struct_140eee080_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eee080_p_2 {
    unsigned char _pad_0[0x128];
    unsigned char switchFlags;  // 128  src: GUESS (medium)
    unsigned char _pad_129[0x3];
    int index;  // 12C  src: GUESS (low) (field of NiSwitchNode)
};
static_assert(sizeof(Struct_140eee080_p_2) == 0x130, "Struct_140eee080_p_2 layout");
}
namespace {
// Struct_140eee080_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eee080_p {
    unsigned char _pad_0[0xE4];
    unsigned char unkE4[0xC];           // E4  src: SHAPE (embedded object: address only)
    float unkF0;                        // F0
    unsigned char _pad_F4[0x24];
    void* unk118;  // 118
    unsigned char _pad_120[0x8];
    unsigned char unk128;  // 128
    unsigned char _pad_129[0x3];
    int unk12C;  // 12C
};
static_assert(sizeof(Struct_140eee080_p) == 0x130, "Struct_140eee080_p layout");
}
namespace {
// Struct_140eee080_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eee080_child {
    unsigned char _pad_0[0xE4];
    unsigned char boundCenter[0xC];           // E4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float boundRadius;                        // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eee080_child) == 0xF4, "Struct_140eee080_child layout");
}
struct NiNode;
namespace {
struct NiBound {
    int center[3];
    float radius;
};
}
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14331c670[];
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140eee1b0 {
    int* slot;
    int old;
    TagScope_140eee1b0(int* s, int nv) : slot(s), old(*s) { *s = nv; }
    ~TagScope_140eee1b0() { *slot = old; }
};
}

// sub_140eed250  name: NiSwitchNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140eed250: TLS-tagged allocate+init of a 0x150-byte object, copies two fields from self, returns the new object.
NiObject* NiSwitchNode::CreateClone(void* ctx /* src: GUESS (medium) */) {
    SKD_FN(140eed250);
    NiSwitchNode* selfBytes = this;  // src: GUESS (medium) -- raw view for the 0x14A read past the typed fields
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) -- per-thread slot table
    int* tag = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium) -- TLS allocation tag slot
    TagScope ts(tag, 0x3D);  // src: GUESS (low) -- restores the previous tag on scope exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSwitchNode* mem = (NiSwitchNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, false);  // src: GUESS (medium) -- raw 0x150-byte allocation
    NiSwitchNode* clone;  // src: GUESS (medium) -- new object returned to the caller
    if (mem)
        clone = mem->Construct();  // src: GUESS (low)
    else
        clone = 0;
    NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetSize((clib::NiTArray<void>*)&clone->childRevID, this->childRevID.freeIdx);  // src: GUESS (low)
    selfBytes->NiNode::CopyMembers(clone, (NiCloningProcess*)ctx);  // src: GUESS (low)
    clone->flags_128 = this->flags_128;
    clone->index = this->index;
    return clone;  // src: GUESS (low)
}

// sub_140eed3c0  name: NiSwitchNode::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140eed3c0: init helper; two indirect calls via object+0x10 accumulating into obj+8, then sets flag bit 2 at self+0x128.
void NiSwitchNode::LoadBinary(NiStream* stream) {
    SKD_FN(140eed3c0);
    int flags;  // src: GUESS (low)
    this->NiNode::LoadBinary(stream);  // base NiNode::LoadBinary
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    flags = 2;
    int count = ((int (*)(void*, void*, int, int*, int))binStream->_readFn)(binStream, &this->flags_128, 2, &flags, 1);  // src: GUESS (low)
    flags = 4;
    *(int*)&binStream->_absoluteCurrentPos += count;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium)
    int bytes = ((int (*)(void*, void*, int, int*, int))binStream2->_readFn)(binStream2, &this->index, 4, &flags, 1);  // src: GUESS (low)
    *(int*)&binStream2->_absoluteCurrentPos += bytes;
    this->flags_128 |= 2;
    return;  // src: GUESS (low)
}

// sub_140eed490  name: NiSwitchNode::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140eed490: calls sub_140ee16e0, then two fn-ptr calls via stream->+0x2a0 accumulating into +8; returns second result
void NiSwitchNode::SaveBinary(NiStream* stream) {
    SKD_FN(140eed490);
    this->NiNode::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (medium) output binary stream
    int itemSize = 2;  // src: GUESS (low) count/size passed by pointer to the write call
    // _writeFn lives at +0x18 of the binary stream; called directly, not through the vtable
    int written = (*(int (**)(void*, void*, unsigned, int*, int))&oStr->_writeFn)(oStr, &this->flags_128, 2, &itemSize, 1);  // src: GUESS (low)
    itemSize = 4;
    *(int*)&oStr->_absoluteCurrentPos += written;
    NiBinaryStream* oStr2 = stream->oStr;  // src: GUESS (medium) reloaded after the first call
    int indexWritten = (*(int (**)(void*, void*, unsigned, int*, int))&oStr2->_writeFn)(oStr2, &this->index, 4, &itemSize, 1);  // src: GUESS (medium) second write of the index field
    *(int*)&oStr2->_absoluteCurrentPos += indexWritten;
    return;  // src: GUESS (low)
}

// sub_140eed6e0  name: NiSwitchNode::AttachChild  // src: COMMONLIB (vtable slot 0x35: void AttachChild(NiAVObject* a_child, bool a_firstAvail) override)
// sub_140eed6e0: reset flag slot in u16-indexed bitset at this+0x138, grow if needed, adjust avail count
__int64 NiSwitchNode::AttachChild_140eed6e0(NiAVObject* child /* src: GUESS (medium) */, bool firstAvail /* src: GUESS (medium) */) {
    SKD_FN(140eed6e0);
    this->NiNode::ParseNameForValue(child, firstAvail);
    this->revID = 1;
    Struct_140eed6e0_revIDArr* revIDArr = (Struct_140eed6e0_revIDArr*)&this->childRevID;  // src: GUESS (medium) NiTArray<uint32_t> childRevID at 0x138
    unsigned int newIndex = revIDArr->freeIndex;  // src: GUESS (medium) next free slot index
    unsigned short count = newIndex;  // src: GUESS (medium) slot count, re-read after grow
    if (newIndex >= revIDArr->capacity) {
        NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetSize((clib::NiTArray<void>*)revIDArr, newIndex + revIDArr->growBy);
        count = revIDArr->freeIndex;
    }
    unsigned int* revIDs = (unsigned int*)revIDArr->revIDs;  // src: GUESS (medium) slot data pointer
    s64 retval = count;  // src: GUESS (low) return value
    if (newIndex < count) {
        if (revIDs[newIndex]) {
            retval = 0xFFFF;
            revIDArr->elementCount += 0xFFFF;
        }
        revIDs[newIndex] = 0;
    } else {
        revIDArr->freeIndex = newIndex + 1;
        revIDs[newIndex] = 0;
    }
    return retval;  // src: GUESS (low)
}

// sub_140eed780  name: NiSwitchNode::DetachChild2  // src: COMMONLIB (vtable slot 0x38: void DetachChild2(NiAVObject* a_child) override)
// sub_140eed780 -- NiSwitchNode vslot 0x38 (DetachChild): forwards to the node's vslot 0x37 (+0x1b8) with a NiPointer<NiAVObject>
//   out-slot (zero-initialised; retail keeps it in the home slot of the unused third argument), then drops that reference
//   (atomic dec of the refcount at +8; on reaching zero calls the object's deleting destructor, vslot 1).
void NiSwitchNode::DetachChild2(NiAVObject* child /* src: GUESS (high) */, NiAVObject* out /* src: GUESS (medium) */) {
    SKD_FN(140eed780);
    out = 0;
    RefGuard g(&out);
    this->DetachChild1(child, &out);
}

// sub_140eed7d0  name: NiSwitchNode::DetachChild1  // src: COMMONLIB (vtable slot 0x37: void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut) override)
// Removes a slot entry from a table, calls sub_140ee1d60 for a ref result, and swaps the out-ref with refcounting.
long long NiSwitchNode::DetachChild1(NiAVObject* child, void* childOut__p) {
    SKD_FN(140eed7d0);
    Obj_140eed7d0** childOut /* src: GUESS (high) */ = (Obj_140eed7d0**)childOut__p;
    RefRel childOutRef;  // src: GUESS (medium) // scoped temp ref, released on exit
    childOutRef.p = nullptr;
    this->revID = 1;
    unsigned int slot = 0;  // src: GUESS (medium) // scan index into children
    unsigned int freeCount = this->children.freeIdx;  // src: GUESS (medium)
    if (this->children.freeIdx) {
        char* slotTable = (char*)this->children.data;  // src: GUESS (medium)
        while ((char*)child != *(char**)(slotTable + 8 * slot)) {
            if (++slot >= freeCount)
                goto LABEL_11;
        }
        // found the child in its slot: clear the matching revID entry
        if (slot < this->childRevID.freeIdx) {
            char* revTable = (char*)this->childRevID.data;  // src: GUESS (medium)
            int oldRev = *(int*)(revTable + 4 * slot);  // src: GUESS (medium)
            *(int*)(revTable + 4 * slot) = 0;
            if (oldRev)
                --this->childRevID.size;
            int newFree = (unsigned short)(this->childRevID.freeIdx - 1);  // src: GUESS (medium)
            if ((int)slot == newFree)
                this->childRevID.freeIdx = newFree;
        }
    }
LABEL_11:
    NiNode_DetachChild(this, child, &childOutRef.p);
    int idx = this->index;  // src: GUESS (medium)
    // reset the stored index if it no longer points at a live child
    if (idx > (int)0xFFFFFFFF && (idx >= (int)this->children.freeIdx || !((long long*)this->children.data)[idx])) {
        this->index = 0xFFFFFFFF;
    }
    Obj_140eed7d0* prevOut = *childOut;  // src: GUESS (medium) // previous out-ref value
    long long result = (long long)childOutRef.p;  // src: GUESS (medium) // return value, carries the old-ref release result
    // swap the out-ref: take a reference on the new value, release the old one
    if (*childOut != childOutRef.p) {
        if (childOutRef.p)
            _InterlockedIncrement(&childOutRef.p->rc);
        *childOut = childOutRef.p;
        if (prevOut) {
            result = (unsigned int)_InterlockedExchangeAdd(&prevOut->rc, -1);
            if ((unsigned int)result == 1)
                result = ((long long (*)(Obj_140eed7d0*))(*(const NiRefObject_vtbl**)prevOut)->DeleteThis)(prevOut);
        }
    }
    return result;
}

// sub_140eed910  name: NiSwitchNode::DetachChildAt2  // src: COMMONLIB (vtable slot 0x3a: void DetachChildAt2(std::uint32_t a_idx) override)
__int64 NiSwitchNode::DetachChildAt2_140eed910(void* idx /* src: GUESS (low) */) {
    SKD_FN(140eed910);
    RcObj* detached = 0;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (medium)
    try {
        // DetachChildAt1 is declared void in the header, but the caller reads a 64-bit result from it.
        result = ((__int64 (*)(NiSwitchNode*, void*, RcObj**))(*(const NiSwitchNode_vtbl**)this)->DetachChildAt1)(this, idx, &detached);
        if (detached) {
            long old = _InterlockedExchangeAdd(&detached->rc, -1);  // src: GUESS (high)
            if (old == 1)
                return ((long long (*)(RcObj*))(*(const NiRefObject_vtbl**)detached)->DeleteThis)(detached);
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140eed960  name: NiSwitchNode::DetachChildAt1  // src: COMMONLIB (vtable slot 0x39: void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut) override)
// sub_140eed960: clear slot idx in table at +0x140, refresh handle at +0x12c via sub_140ee1f20, and swap the shared-ref out-param *a3.
void NiSwitchNode::DetachChildAt1(unsigned idx /* src: GUESS (high) */, void* childOut__p) {
    SKD_FN(140eed960);
    Obj_140eed960** childOut /* src: GUESS (high) */ = (Obj_140eed960**)childOut__p;
    this->revID = 1;
    if (idx < this->children.freeIdx && idx < this->childRevID.freeIdx) {
        char* revTable = (char*)this->childRevID.data;  // src: GUESS (medium)
        int slotVal = *(int*)(revTable + 4 * idx);  // src: GUESS (medium)
        *(int*)(revTable + 4 * idx) = 0;
        if (slotVal) {
            unsigned short minusOne = 0xffff;  // src: GUESS (low)
            this->childRevID.size += minusOne;
        }
        unsigned short lastIdx = this->childRevID.freeIdx - 1;  // src: GUESS (low)
        if (idx == lastIdx)
            this->childRevID.freeIdx = lastIdx;
    }
    Handle handle;  // src: GUESS (medium)  // temp ref released on scope exit
    this->NiNode::DetachChildAt1(idx, &handle.p);
    int curIndex = this->index;  // src: GUESS (medium)
    if (curIndex > -1 && (curIndex >= (int)this->children.freeIdx || !((void**)this->children.data)[(long long)curIndex]))
        this->index = -1;
    Obj_140eed960* oldOut = *childOut;  // src: GUESS (medium)
    if (oldOut != handle.p) {
        if (handle.p)
            _InterlockedIncrement(&handle.p->rc);
        *childOut = handle.p;
        if (oldOut) {
            if (_InterlockedExchangeAdd(&oldOut->rc, -1) == 1)
                ((NiRefObject*)oldOut)->DeleteThis();
        }
    }
}

// sub_140eeda90  name: NiSwitchNode::SetAt2  // src: COMMONLIB (vtable slot 0x3c: void SetAt2(std::uint32_t a_idx, NiAVObject* a_child) override)
// sub_140eeda90 -- NiSwitchNode AttachChild: forwards to the node's vslot 0x3b (+0x1d8) (a2, a3 passed through) with a
//   NiPointer<NiAVObject> out-slot as 4th argument (zero-initialised; retail keeps it in the home slot of the unused fourth
//   parameter), then drops that reference (atomic dec of the refcount at +8; on reaching zero calls the object's deleting
//   destructor, vslot 1).
void NiSwitchNode::SetAt2(void* idx /* src: GUESS (medium) forwarded as SetAt1 index */, NiAVObject* child /* src: GUESS (medium) new child passed to SetAt1 */, char* out /* src: GUESS (low) NiPointer<NiAVObject> out-slot */) {
    SKD_FN(140eeda90);
    // vslot 0x3b (+0x1d8) is NiSwitchNode::SetAt1; the out-slot holds a reference that RefGuard_140eeda90 releases
    out = 0;
    RefGuard_140eeda90 g(&out);
    ((void (*)(void*, void*, void*, char**))(*(const NiSwitchNode_vtbl**)this)->SetAt1)(this, idx, child, &out);
}

// sub_140eedae0  name: NiSwitchNode::SetAt1  // src: COMMONLIB (vtable slot 0x3b: void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut) override)
// Clears slot idx in the table at self+0x138 (growing it if needed) and tail-calls sub_140ee2150.
void NiSwitchNode::SetAt1(unsigned idx /* src: COMMONLIB (a_idx) */, NiAVObject* child /* src: COMMONLIB (a_child) */, void* childOut__p) {
    SKD_FN(140eedae0);
    Obj** childOut /* src: COMMONLIB (a_childOut) */ = (Obj**)childOut__p;
    // childRevID array lives at this+0x138
    Struct_140eedae0_revTable* revTable = (Struct_140eedae0_revTable*)&this->childRevID;  // src: GUESS (medium)
    this->revID = 1;
    unsigned slot = idx;  // src: GUESS (medium)
    if (idx >= this->childRevID.capacity)
        NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetSize((clib::NiTArray<void>*)revTable, idx + this->childRevID.growthSize);
    uint32_t* revIDs = (uint32_t*)revTable->revIDs;  // src: GUESS (medium)
    if (slot < revTable->freeIndex) {
        if (revIDs[slot])
            --revTable->filledCount;
    } else {
        revTable->freeIndex = slot + 1;
    }
    revIDs[slot] = 0;
    NiNode_SetAt(this, slot, (Obj*)child, childOut);
}

// sub_140eedb90  name: NiSwitchNode::UpdateControllers  // src: COMMONLIB (vtable slot 0x25: void UpdateControllers(NiUpdateData& a_data) override)
// sub_140eedb90: flag-gated child-list visit (vfunc +0x138) then tail-dispatch via table[a1->0x12c] (vfunc +0x128)
__int64 NiSwitchNode::UpdateControllers_140eedb90(NiUpdateData* UpdateData /* name src: FO4_PDB */) {
    SKD_FN(140eedb90);
    if ((*(unsigned char*)&this->flags_128 & 1) == 0) {
        this->NiNode::UpdateControllers(UpdateData);
        return 0;
    }
    void* ret = (void*)(unsigned long long)(unsigned int)this->index;  // src: GUESS (low)
    if ((int)(long long)ret >= 0) {
        if ((*(unsigned char*)&UpdateData->flags & 1) != 0) {
            NiTimeController* ctrl = this->controllers;  // src: GUESS (medium)
            if (ctrl) {
                do {
                    ctrl->Update(UpdateData);  // slot 0x27 (offset 0x138)
                    ctrl = ctrl->next;
                } while (ctrl);
                ret = (void*)(unsigned long long)(unsigned int)this->index;
            }
        }
        unsigned int idx = (unsigned int)(unsigned long long)ret;  // src: GUESS (medium)
        ret = this->children.data;
        NiAVObject* child = *(NiAVObject**)((char*)this->children.data + 8 * idx);  // src: GUESS (medium)
        if (child)
            return ((long long (*)(NiAVObject*, NiUpdateData*))(*(const NiAVObject_vtbl**)child)->UpdateControllers)(child, UpdateData);  // slot 0x25 UpdateControllers; retail tail-calls and returns its rax, hence s64; class: GUESS (confidence: medium) (read, not recorded)
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_140eedc40  name: NiSwitchNode::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140eedc40: update self flags at +0x128, dispatch to child list / indexed child, copy result fields
void NiSwitchNode::UpdateDownwardPass(NiUpdateData* ctx__p, unsigned flags) {
    SKD_FN(140eedc40);
    NiUpdateData* ctx = ctx__p;
    uint16_t flags128 = this->flags_128;  // src: GUESS (high)
    uint16_t newFlags = flags128 | 2;  // src: GUESS (medium)
    uint16_t clearedFlags = flags128 & 0xFFFD;  // src: GUESS (medium)
    bool ctxBit = ((*(unsigned char*)&ctx->flags) & 1) != 0;  // src: GUESS (low)
    if (!ctxBit)
        newFlags = clearedFlags;
    this->flags_128 = newFlags;
    *(unsigned*)&this->savedTime = *(unsigned*)ctx;
    if (!(newFlags & 1)) {
        this->NiNode::UpdateDownwardPass(ctx, flags);
        return;
    }
    ++this->revID;
    if (ctxBit) {
        // walk the controller chain (next pointer at +0x40)
        for (NiTimeController* controller = this->controllers; controller; controller = controller->next)  // src: GUESS (medium)
            ((void (*)(char*, char*, unsigned int))(*(const NiTimeController_vtbl**)controller)->Update)((char*)controller, (char*)ctx, flags);
    }
    ((void (*)(char*, char*, unsigned))(*(const NiSwitchNode_vtbl**)this)->UpdateWorldData)((char*)this, (char*)ctx, flags);
    int childIndex = this->index;  // src: GUESS (medium)
    if (childIndex >= 0) {
        Struct_1401eeb10* childArray = (Struct_1401eeb10*)this->children.data;  // src: GUESS (medium)
        NiAVObject* child = (NiAVObject*)((char**)childArray)[(long long)childIndex];  // src: GUESS (medium)
        if (child) {
            child->UpdateDownwardPass(ctx, flags);
            // refresh the revision id for the selected child
            NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetAt(&this->childRevID, this->index, (int*)&this->revID);
            float radius = child->worldBound.radius;  // src: GUESS (medium)
            // copy the child's world bound into this
            this->worldBound.center.x = child->worldBound.center.x;
            this->worldBound.center.y = child->worldBound.center.y;
            this->worldBound.center.z = child->worldBound.center.z;
            this->worldBound.radius = radius;
        }
    }
}

// sub_140eedda0  name: NiSwitchNode::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140eedda0: flag-propagating update of a node (early-out to sub_140ee2680 when disabled)
void NiSwitchNode::UpdateSelectedDownwardPass(unsigned* data /* src: COMMONLIB (vtable a_data) */, unsigned arg2 /* src: COMMONLIB (vtable a_arg2) */) {
    SKD_FN(140eedda0);
    *(unsigned*)&this->savedTime = *data;
    // Disabled flag bit 0x128: fall back to the base NiNode update.
    if ((*(unsigned char*)&this->flags_128 & 1) == 0)
        return this->NiNode::UpdateSelectedDownwardPass((char*)data, arg2);
    ++this->revID;
    unsigned nodeFlags = data[1];  // src: GUESS (low)
    unsigned char propagateBit = nodeFlags & 1;  // src: GUESS (low)
    unsigned base = nodeFlags & 0xFFFFFFFEu;  // src: GUESS (low)
    unsigned newFlags = nodeFlags | 1u;  // src: GUESS (low)
    if ((this->flags & 8) == 0)
        newFlags = base;
    data[1] = newFlags;
    if (newFlags & 1) {
        NiTimeController* ctrl = this->controllers;  // src: GUESS (medium)
        if (ctrl) {
            do {
                ctrl->Update(data);
                ctrl = ctrl->next;
            } while (ctrl);
            newFlags = data[1];
        }
    }
    unsigned clearedFlags = newFlags & 0xFFFFFFFEu;  // src: GUESS (low)
    unsigned resultFlags = newFlags | 1u;  // src: GUESS (low)
    if (!propagateBit)
        resultFlags = clearedFlags;
    data[1] = resultFlags;
    this->UpdateWorldData((NiUpdateData*)data);
    int idx = this->index;  // src: GUESS (medium)
    if (idx >= 0) {
        NiAVObject* node = this->children.data[(unsigned)idx];  // src: GUESS (medium)
        if (node) {
            unsigned f = node->flags;  // src: GUESS (medium)
            if (f & 2) {
                char* vt = *(char**)node;  // src: GUESS (medium)
                if (f & 0x10)
                    ((void (*)(void*, void*, unsigned int))(*(const NiAVObject_vtbl**)node)->UpdateRigidDownwardPass)(node, data, arg2);
                else
                    node->UpdateSelectedDownwardPass(data, arg2);
            }
            NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetAt(&this->childRevID, this->index, (int*)&this->revID);
            unsigned centerX = *(unsigned int*)&node->worldBound.center.x;  // src: GUESS (medium)
            unsigned centerY = *(unsigned int*)&node->worldBound.center.y;  // src: GUESS (medium)
            unsigned centerZ = *(unsigned int*)&node->worldBound.center.z;  // src: GUESS (medium)
            float radius = node->worldBound.radius;  // src: GUESS (medium)
            *(unsigned*)&this->worldBound.center.x = centerX;
            *(unsigned*)&this->worldBound.center.y = centerY;
            *(unsigned*)&this->worldBound.center.z = centerZ;
            this->worldBound.radius = radius;
        }
    }
}

// sub_140eedf20  name: NiSwitchNode::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140eedf20: flag-gated update dispatch over child list; copies entry fields to self; tail-calls sub_140ee2a40 when self+0x128 bit0 clear.
long long NiSwitchNode::UpdateRigidDownwardPass(unsigned* upd /* src: GUESS (medium) (update data words) */, unsigned flags /* src: GUESS (medium) (forwarded to child update) */) {
    SKD_FN(140eedf20);
    bool selfFlagSet = (((char*)this)[0x128] & 1) != 0;  // src: GUESS (low) (bit0 of flags_128 gates the base-class fallback)
    *(unsigned*)&this->savedTime = upd[0];
    if (!selfFlagSet)
        return ((long long (*)(char*, char*, unsigned))NiNode_UpdateRigidDownwardPass)((char*)this, (char*)upd, flags);
    ++*(int*)&this->revID;
    unsigned updFlags = upd[1];  // src: GUESS (medium) (upd+4 flag word)
    bool origBit0 = (updFlags & 1) != 0;  // src: GUESS (low) (original bit0, restored at the end)
    unsigned clearedFlags = updFlags & 0xFFFFFFFEu;  // src: GUESS (low)
    unsigned newFlags = updFlags | 1u;  // src: GUESS (low)
    if (((this->flags >> 3) & 1) == 0)
        newFlags = clearedFlags;
    upd[1] = newFlags;
    if (newFlags & 1) {
        NiTimeController* ctrl = this->controllers;  // src: GUESS (medium) (walks the controller list via +0x40)
        if (ctrl) {
            do {
                ctrl->Update(upd);  // src: GUESS (confidence: medium) (read off the code: vcall NiTimeController)
                ctrl = ctrl->next;
            } while (ctrl);
            newFlags = upd[1];
        }
    }
    unsigned restoredClear = newFlags & 0xFFFFFFFEu;  // src: GUESS (low)
    unsigned restoredSet = newFlags | 1u;  // src: GUESS (low)
    if (!origBit0)
        restoredSet = restoredClear;
    upd[1] = restoredSet;
    long long ret = ((long long (*)(void*, void*))(*(const NiSwitchNode_vtbl**)this)->UpdateWorldData)(this, upd);  // src: GUESS (low) (return value of the last call)
    unsigned idx = this->index;  // src: GUESS (medium) (child index into children array)
    if ((int)idx >= 0) {
        ret = (long long)this->children.data;
        Struct_140eedda0_node* child = (Struct_140eedda0_node*)*(char**)(ret + 8 * (long long)idx);  // src: GUESS (medium) (child NiAVObject*)
        if (child) {
            if (((child->unkF4 >> 1) & 1) != 0) {
                (*(long long (**)(void*, void*, unsigned))(child->vtbl)->unk170)(child, upd, flags);
                idx = this->index;
            }
            NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetAt(&this->childRevID, idx, (int*)&this->revID);
            float radius = child->radius;  // src: GUESS (medium) (child bound radius)
            *(unsigned*)&this->worldBound.center.x = child->unkE4;
            *(unsigned*)&this->worldBound.center.y = child->unkE8;
            ret = child->unkEC;
            *(unsigned*)&this->worldBound.center.z = ret;
            this->worldBound.radius = radius;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140eee100  name: NiSwitchNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140eee100: indexed slot dispatch; refresh cached entry if stale, invoke node vfunc +0x160, then visit node.
void NiSwitchNode::OnVisible(NiCullingProcess* process /* src: GUESS (high) */, int32_t alphaGroupIndex) {
    SKD_FN(140eee100);
    unsigned int idx = this->index;  // src: GUESS (medium)
    if ((int)idx >= 0) {
        NiAVObject* child = ((NiAVObject**)this->children.data)[(unsigned long long)idx];  // src: GUESS (medium)
        if (child) {
            // Refresh the cached entry only when its revision is stale.
            if (((unsigned int*)this->childRevID.data)[(unsigned long long)idx] != this->revID) {
                NiTArray_unsigned_int_NiTMallocInterface_unsigned_int_SetAt(&this->childRevID, idx, (int*)&this->revID);
                unsigned int flagBit = (this->flags_128 >> 1) & 1;  // src: GUESS (low)
                struct {
                    float f;
                    unsigned int i;
                } arg;  // src: GUESS (low)
                arg.f = this->savedTime;
                arg.i = flagBit;
                ((void (*)(void*, void*, void*))(*(const NiAVObject_vtbl**)(child))->UpdateDownwardPass)(child, &arg, nullptr);
            }
            NiAVObject_Cull(child, process, 0xffffffff);
        }
    }
}

namespace {
struct SwitchNodeBase140eee310 {
    ~SwitchNodeBase140eee310() { NiNode_dtor_e19d0((Node*)this); }
};
struct ChildRevArray140eee310 {
    const void* vtbl;
    void* data;
    ~ChildRevArray140eee310() {
        vtbl = NiTArray_int_NiTMallocInterface_int_vftable;
        crt_NiFree((char*)data);
    }
};
struct SwitchNode140eee310 : SwitchNodeBase140eee310 {
    unsigned char unk00[0x138];
    ChildRevArray140eee310 childRevID;
    ~SwitchNode140eee310() {}
};
}

// sub_140eee310  name: NiSwitchNode::~NiSwitchNode  // src: COMMONLIB (vtable slot 0x0: ~NiSwitchNode() override)
// sub_140eee310: NiTArray<unsigned> ctor-like init; sets vftable, calls helpers, conditional free thunk, returns self.
// body: MUDCRAB (gamebryo/nimain/NiSwitchNode_eee310.cpp)
NiSwitchNode* NiSwitchNode::DeletingDtor(unsigned int flag) noexcept {
    SKD_FN(140eee310);
    ((SwitchNode140eee310*)this)->~SwitchNode140eee310();
    if (flag & 1)
        operator_delete_sized((char*)this, 0x150);
    return this;
}

// sub_140eee080  name: NiSwitchNode::UpdateWorldBound  // src: COMMONLIB (vtable slot 0x2f: void UpdateWorldBound() override)
// sub_140eee080: NiSwitchNode::UpdateWorldBound
void NiSwitchNode::UpdateWorldBound() {
    SKD_FN(140eee080);
    NiNode* self = (NiNode*)this;
    NiNode* p = self;
    if (((((Struct_140eee080_p_2*)p)->switchFlags)) & 1) {
        int idx = (((Struct_140eee080_p_2*)p)->index);
        Struct_140eee080_child* child;
        if (idx >= 0 && (child = (Struct_140eee080_child*)((char**)(*(void**)&p->children.data))[(unsigned int)idx]) != nullptr) {
            float r = child->boundRadius;
            *(NiBound*)(*(unsigned char(*)[12])(&p->worldBound.center.x)) = *(NiBound*)child->boundCenter;
            p->worldBound.radius = r;
        } else {
            *(int*)&p->worldBound.radius = 0;
        }
    } else {
        self->NiNode::UpdateWorldBound();
    }
}

// sub_140eed530  name: NiSwitchNode::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140eed530: returns true if sub_140ee17b0 holds and records at +0x12c match and bit0 of byte +0x128 agrees.
// static
bool NiSwitchNode::IsEqual(NiSwitchNode* self, NiObject* object) {
    SKD_FN(140eed530);
    if (!self->NiNode::IsEqual(object))
        return false;
    // index lives at +0x12c on the other NiSwitchNode; same 32-bit load as before
    unsigned int objectIndex = ((NiSwitchNode*)object)->index;  // src: GUESS (medium)
    if ((unsigned int)self->index != objectIndex)
        return false;
    unsigned char flagXor = *(unsigned char*)&((NiSwitchNode*)object)->flags_128 ^ *(unsigned char*)&self->flags_128;  // src: GUESS (medium)
    return (flagXor & 1) == 0;
}

// sub_1400e5050  name: NiSwitchNode::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds the NiRTTI for "NiSwitchNode" with its parent via NiRTTI::NiRTTI)
// sub_1400e5050 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c670 = { "NiSwitchNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiSwitchNode::InitRTTI() {
    SKD_FN(1400e5050);
    return NiRTTI_ctor(NiSwitchNode_ms_RTTI, "NiSwitchNode", NiNode_ms_RTTI);
}

// sub_140eee1b0  name: NiSwitchNode::Create  // src: GUESS (confidence: medium) (allocates 0x150 bytes via MemoryManager, then passes the block to the NiSwitchNode constructor calle)
// sub_140eee1b0: set TLS tag 0x3d, allocate 0x150 bytes from MM singleton, post-init if non-null, restore tag.
// static
NiSwitchNode* NiSwitchNode::Create() {
    SKD_FN(140eee1b0);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[(unsigned)(*(int*)&g_tls_index)];  // src: GUESS (medium) (TLS block for current thread)
    int* tagSlot = (int*)&tlsBlock->memContext;  // src: GUESS (medium) (per-thread tag word at +0x768)
    TagScope_140eee1b0 tagGuard(tagSlot, 0x3d);  // src: GUESS (medium) (RAII restore of previous tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiSwitchNode* node = (NiSwitchNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x150, 0, false);  // src: GUESS (medium) (allocated block, becomes the switch node)
    if (node)
        node = node->Construct();  // src: GUESS (low)
    return node;  // src: GUESS (low)
}
