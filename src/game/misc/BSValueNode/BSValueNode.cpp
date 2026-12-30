// BSValueNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSValueNode.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSNiNode.h"
#include "types/BSValueNode.h"
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiNode.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/BSMasterParticleSystem.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <string.h>

namespace {
// Struct_140fd36e0_world: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fd36e0_world {
    unsigned char _pad_0[0x10];
    unsigned char rotationMiddleRow[0x10];          // 10  src: GUESS (low)
    unsigned int unk20;                 // 20
};
}

namespace {
struct Struct_140fd3550_rtti;
}

#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140fd3550_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd3550_rtti {
    unsigned char _pad_0[0x8];
    Struct_140fd3550_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd3550_rtti) == 0x10, "Struct_140fd3550_rtti layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSNiNode_CopyMembers();  // 141005030
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a6a828[];
extern "C" char DAT_14331d828[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned DAT_1420cedb8;
extern "C" void BSNiNode_dtor_05370(void** a) throw(...);  // 141005370
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct BSNiNode;
struct MemoryManager;
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143327880[];
extern "C" char DAT_14332ff50[];
extern "C" char str_141a6a368[];
struct BSNiNode_140fd3730;
extern "C" char vtbl_141a6a828[];
extern "C" BSNiNode_140fd3730* BSNiNode_ctor_05040(BSNiNode_140fd3730*) throw(...);  // 141005040
// 1415a743c
namespace {
struct Obj {
    void* vt;
    char d[0x120];
    char bound;
    char pad[3];
    unsigned flags;
    long long value;
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, n); }
    Obj() {
        BSNiNode_ctor_05040((BSNiNode_140fd3730*)this);
        vt = vtbl_141a6a828;
        value = 0;
        flags = 0;
        bound = 0;
    }
};
}

// sub_140fd3110  name: BSValueNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// locals: src: GUESS (confidence: medium) (named from their use)
NiObject* BSValueNode::CreateClone(void* a2__p) {
    SKD_FN(140fd3110);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)a2__p;  // src: COMMONLIB (CreateClone(NiCloningProcess&))
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSValueNode* valueNode;
    BSValueNode* p = (BSValueNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138ull, 0u, false);
    if (p) {
        valueNode = p;
        p->Construct_141005040();
        *(void**)valueNode = BSValueNode_vftable;
        valueNode->associatedObject = nullptr;
        valueNode->value = 0;
        valueNode->flags_128 = 0;
    } else {
        valueNode = 0;
    }
    ((void (*)(char*, char*, NiCloningProcess*))BSNiNode_CopyMembers)((char*)this, (char*)valueNode, cloningProcess);
    valueNode->value = (int)this->value;
    valueNode->flags_128 = this->flags_128;  // flags_128 copied as plain char bytes: a typed member copy schedules the associatedObject load earlier (code differs)
    NiRefObject* refObject = (NiRefObject*)*(char**)&valueNode->associatedObject;
    BSMasterParticleSystem* associatedObject = this->associatedObject;
    if ((char*)refObject != (char*)associatedObject) {
        if (associatedObject)
            _InterlockedIncrement((volatile long*)&associatedObject->_refCount);
        valueNode->associatedObject = associatedObject;
        if (refObject && _InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
            refObject->DeleteThis();
    }
    return valueNode;
}

// sub_140fd32a0  name: BSValueNode::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140fd32a0: calls sub_140ee1560, then two indirect calls via obj+0x10 on a2->0x298, accumulating into obj+8; stores out-value to a1+0x12c.
void BSValueNode::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fd32a0);
    this->NiNode::LoadBinary(stream);
    NiBinaryStream* readStream = stream->iStr;  // src: GUESS (medium) iStr at 0x298, used as a raw object with a read callback at +0x10
    int count = 4;  // src: GUESS (low)
    int value;  // src: GUESS (medium) stored to this->value
    int readResult1 = ((int (*)(void*, int*, int, int*, int))(readStream->_readFn))(readStream, &value, 4, &count, 1);  // src: GUESS (low)
    count = 1;
    *(int*)&readStream->_absoluteCurrentPos += readResult1;
    this->value = value;
    NiBinaryStream* readStream2 = stream->iStr;  // src: GUESS (medium) re-read after the first call, as in the original
    int result = ((int (*)(void*, char*, int, int*, int))(readStream2->_readFn))(readStream2, (char*)&this->flags_128, 1, &count, 1);  // src: GUESS (medium) writes one byte at 0x128
    *(int*)&readStream2->_absoluteCurrentPos += result;
    return;
}

// sub_140fd3350  name: BSValueNode::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140fd3350 - BSValueNode::RegisterStreamables(NiStream&): forwards to the
// NiNode registration (sub_140ee1650) and normalises the result to a bool.
bool BSValueNode::RegisterStreamables(NiStream* stream) {
    SKD_FN(140fd3350);
    return this->NiNode::RegisterStreamables(stream) != 0;
}

// sub_140fd3370  name: BSValueNode::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
void BSValueNode::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fd3370);
    // save the base NiNode data first, then append this node's own fields
    this->NiNode::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (high) (output stream of the NiStream)
    int value = this->value;  // src: GUESS (medium) (written to stream as 4-byte value)
    int count = 4;  // src: GUESS (medium) (byte count passed by pointer to the write call)
    int written = (((int (*)(void*, void*, unsigned int, void*, int))oStr->_writeFn))(oStr, &value, 4, &count, 1);  // src: GUESS (medium) (bytes written by the stream call)
    count = 1;
    *(int*)&oStr->_absoluteCurrentPos += written;
    oStr = stream->oStr;
    written = (((int (*)(void*, void*, unsigned int, void*, int))oStr->_writeFn))(oStr, &this->flags_128, 1, &count, 1);
    *(int*)&oStr->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fd3410  name: BSValueNode::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140fd3410: returns true if sub_140ee17b0 accepts (a,b) and the fields at +0x12c (dword) and +0x128 (byte) match.
bool BSValueNode::IsEqual(NiObject* object) {
    SKD_FN(140fd3410);
    if (!this->NiNode::IsEqual(object))
        return false;
    BSValueNode* other = (BSValueNode*)object;  // src: GUESS (medium) same layout as this, offsets 0x12c/0x128
    return (int)this->value == (int)other->value &&
           this->flags_128 == other->flags_128;
}

// sub_140fd3510  name: BSValueNode::BSValueNode  // src: FO4_PDB (BSValueNode::BSValueNode, grow rv6 G3)
BSValueNode* BSValueNode::Construct_140fd3510() {
    SKD_FN(140fd3510);
    this->Construct_141005040();  // src: GUESS (low)
    (*(void**)this) = BSValueNode_vftable;
    this->associatedObject = 0;         // +0x130
    this->value = 0;                    // +0x12c
    this->flags_128 = 0;                // +0x128
    return this;  // src: GUESS (low)
}

// sub_140fd3550  name: BSValueNode::BSValueNode  // src: FO4_PDB (order: between 140fd3510 and 140fd35f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 150, here 146)
// BSValueNode ctor: base init, vtable store, zero fields, list walk to set flag bit 0 of +0x128.
BSValueNode* BSValueNode::Construct_140fd3550(BSValueNode* src /* src: GUESS (medium) */) {
    SKD_FN(140fd3550);
    this->Construct_141005070((char*)src, 0);
    (*(void**)this) = BSValueNode_vftable;
    this->associatedObject = nullptr;
    this->flags_128 = 0;
    if (src) {
        Struct_140fd3550_rtti* rtti = (Struct_140fd3550_rtti*)src->GetRTTI();  // src: GUESS (medium)
        if (rtti) {
            // walk the RTTI parent chain looking for BSValueNode's RTTI
            while (rtti != (void*)NiBillboardNode_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti)
                    return this;
            }
            if ((src->flags_128 & 7) == 5)
                this->flags_128 |= 1;
        }
    }
    return this;
}

// sub_140fd3690  name: BSValueNode::ReserveAssociatedObject  // src: FO4_PDB (order: between 140fd35f0 and 140fd36e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 51, here 59)
// sub_140fd3690 -- store a ref-counted object into the slot at +0x130 (AddRef new, Release old).
// Refcount at +8, interlocked; the release calls the object's vtable slot 1 (deleting dtor) at zero.
void BSValueNode::ReserveAssociatedObject(BSMasterParticleSystem* obj /* src: GUESS (high) */) {
    SKD_FN(140fd3690);
    BSMasterParticleSystem* old = this->associatedObject;  // src: GUESS (high)
    if (old == obj) return;
    if (obj) _InterlockedIncrement((volatile long*)&obj->_refCount);
    this->associatedObject = obj;
    if (old) {
        if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) {
            old->DeleteThis();
        }
    }
}

// sub_140fd36e0  name: BSValueNode::UpdateWorldData  // src: COMMONLIB (vtable slot 0x30: void UpdateWorldData(NiUpdateData* a_data) override)
// sub_140fd36e0: call sub_140eebf40((NiAVObject*)a1, p2); if (a1->+0x128 & 1) copy 36-byte constant block into a1->+0x7C..+0x9C
void BSValueNode::UpdateWorldData(NiUpdateData* data /* src: GUESS (medium) */) {
    SKD_FN(140fd36e0);
    this->NiAVObject::UpdateWorldData(data);
    // flags_128 bit 0 selects the constant world transform block (36 bytes starting at world)
    if ((this->flags_128 & 1) != 0) {
        _mm_storeu_si128((__m128i*)&this->world, _mm_loadu_si128((const __m128i*)NiMatrix3_IDENTITY));
        _mm_storeu_si128((__m128i*)&((Struct_140fd36e0_world*)(&this->world))->rotationMiddleRow[0], _mm_loadu_si128((const __m128i*)g_Sun_Update_float));
        ((Struct_140fd36e0_world*)(&this->world))->unk20 = g_Sun_Update_float_2;
    }
}

namespace {
// BSValueNode's destructor: drop the reference on the associated object, then the NiNode base
struct ValueNodeBase_fd37c0 {
    unsigned char unk00[0x130];
    ~ValueNodeBase_fd37c0() { BSNiNode_dtor_05370((void**)this); }
};
struct ValueObjectRef_fd37c0 {
    BSMasterParticleSystem* object;
    ~ValueObjectRef_fd37c0() {
        BSMasterParticleSystem* held = object;
        if (held && _InterlockedExchangeAdd((volatile long*)held + 2, -1) == 1)
            held->DeleteThis();
    }
};
struct ValueNodeDtor_fd37c0 : ValueNodeBase_fd37c0 {
    ValueObjectRef_fd37c0 associated;
};
// the class's operator delete
inline void DeleteValueNode(void* node) noexcept { operator_delete_sized(node, 0x138); }
}

// sub_140fd37c0  name: BSValueNode::~BSValueNode  // src: COMMONLIB (vtable slot 0x0: ~BSValueNode() override)
// sub_140fd37c0: release refcounted member at +0x130, run base cleanup, optionally free 0x138-byte object.
BSValueNode* BSValueNode::DeletingDtor(unsigned int flags) throw(...) {
    SKD_FN(140fd37c0);
    ((ValueNodeDtor_fd37c0*)this)->~ValueNodeDtor_fd37c0();
    if ((flags & 1) != 0)
        DeleteValueNode(this);
    return this;
}

// sub_140fd3220  name: BSValueNode::CopyMembers  // src: FO4_PDB (BSValueNode::CopyMembers, obj order: same position between paired neighbours, sim 0.93)
// sub_140fd3220: copy state fields from a1 to a2 and swap the refcounted ptr at +0x130 (release old via vcall +8).
long long BSValueNode::CopyMembers_140fd3220(BSValueNode* pDest /* name src: FO4_PDB */, long long arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fd3220);
    ((void (*)(BSNiNode*, BSNiNode*, void*))BSNiNode_CopyMembers)(this, pDest, (void*)arCloneData);
    pDest->value = this->value;
    pDest->flags_128 = this->flags_128;
    BSMasterParticleSystem* oldObj = pDest->associatedObject;  // src: GUESS (medium)
    long long newObj = (long long)this->associatedObject;  // src: GUESS (medium)
    if ((long long)oldObj != newObj) {
        // take a reference on the new object before dropping the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        pDest->associatedObject = (BSMasterParticleSystem*)newObj;
        if (oldObj) {
            newObj = (unsigned)_InterlockedExchangeAdd((volatile long*)oldObj + 2, -1);
            if ((int)newObj == 1)
                return ((long long (*)(volatile long*))(*(BSMasterParticleSystem_vtbl**)(oldObj))->DeleteThis)((volatile long*)oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}

// sub_140fd3470  name: BSValueNode::CreateObject  // src: FO4_PDB (BSValueNode::CreateObject, grow rv6 G3)
// BSValueNode factory: allocate 0x138-byte node, run base ctor, set vtable and zero fields; returns null on alloc failure.
// static
BSValueNode* BSValueNode::CreateObject() {
    SKD_FN(140fd3470);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSValueNode* node = (BSValueNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x138, 0, 0);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        node->Construct_141005040();  // src: GUESS (low)
        (*(void**)node) = BSValueNode_vftable;
        node->associatedObject = 0;
        node->value = 0;
        node->flags_128 = 0;
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fd35f0  name: BSValueNode::ParseNameForValue  // src: FO4_PDB (BSValueNode::ParseNameForValue, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.833), agrees with candidate rank 1)
// sub_140fd35f0: parse trailing number from string at +0x10 into +0x12c
unsigned int BSValueNode::ParseNameForValue_140fd35f0() {
    SKD_FN(140fd35f0);
    const char* str = this->name.data;
    unsigned int len = strlen(str);
    unsigned int i = 1;
    for (;;) {
        char c = str[len - i];
        if ((c < '0' || c > '9') && c != '#' && c != ';' && c != '=' && c != '@')
            break;
        if (i > len)
            break;
        ++i;
    }
    const char* p = str + (len - i + 1);
    bool res = (*p != 0);
    this->value = atoi(p);
    return (unsigned int)(bool)(res);
}

// sub_1400e80b0  name: BSValueNode::RTTI_init  // src: GUESS (confidence: high) (static init builds BSValueNode NiRTTI)
// sub_1400e80b0 -- static initialiser (.CRT$XCU): constructs the NiRTTI object for BSValueNode
// ({name, parent} at DAT_143327880) with name string str_141a6a368 and parent RTTI DAT_14332ff50.
// sub_140ef2640 is the NiRTTI ctor (this, name, parent) and returns this; the thunk tail-calls it.
// static
void* BSValueNode::RTTI_init() {
    SKD_FN(1400e80b0);
    return NiRTTI_ctor(BSValueNode_ms_RTTI, str_BSValueNode, BSNiNode_ms_RTTI);
}

// sub_140fd3730  name: BSValueNode::Create  // src: GUESS (confidence: medium) (NiStream creator, 0x138-byte alloc, installs BSValueNode vtable)
// sub_140fd3730 - NiStream creator for BSValueNode: allocate 0x138 bytes from the game
// MemoryManager, run the BSNode base ctor, install the BSValueNode vtable and clear the
// value (+0x130), value flags (+0x12c) and "is bound" byte (+0x128).
// static
void* BSValueNode::Create() {
    SKD_FN(140fd3730);
    return new Obj;
}
