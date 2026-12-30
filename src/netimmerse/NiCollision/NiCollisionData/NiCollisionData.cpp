// NiCollisionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCollisionData.h
#include "polymorphic_object.h"
#include "types/NiOBBRoot.h"
#include "types/NiBoundingVolume.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/NiCollisionData.h"
#include "types/NiCollisionObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/Struct_140f22760.h"
#include "types/CollisionBvhNode.h"
#include "types/NiCollisionTarget.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f23a20_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f23a20_src {
    unsigned char _pad_0[0x8];
    unsigned int propagationMode;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long hasModelVolume;           // 10  src: GUESS (medium)
    void* stream;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f23a20_src) == 0x20, "Struct_140f23a20_src layout");
}

namespace {
// Struct_140f235e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f235e0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f235e0_node) == 0x10, "Struct_140f235e0_node layout");
}

namespace {
// Struct_140f23db0_parentNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f23db0_parentNode {
    unsigned char _pad_0[0x40];
    char* collisionObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x34];
    float rotXx;                        // 7C  src: GUESS (medium)
    float rotXy;                        // 80  src: GUESS (medium)
    float rotXz;                        // 84  src: GUESS (medium)
    float rotYx;                        // 88  src: GUESS (medium)
    float rotYy;                        // 8C  src: GUESS (medium)
    float rotYz;                        // 90  src: GUESS (medium)
    float rotZx;                        // 94  src: GUESS (medium)
    float rotZy;                        // 98  src: GUESS (medium)
    float rotZz;                        // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f23db0_parentNode) == 0xA0, "Struct_140f23db0_parentNode layout");
}

// Opaque_140f23800_buf60: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f23800_buf60;

// Opaque_140f23800_buf68: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f23800_buf68;
extern "C" void NiCollisionObject_LoadBinary(unsigned long long, NiStream*);  // 14156ad70
extern "C" long long NiBoundingVolume_CreateFromStream(NiStream* self);  // 140f25ab0
extern "C" char DAT_14331dcc0[];
extern "C" char DAT_141a50bb8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" long long NiCollisionObject_dtor(char* self /* src: GUESS (low) */) throw(...);  // 14156af60
extern "C" long long NiCollisionData_SetModelSpaceABV(NiCollisionData*, void*);  // 140f23b00
extern "C" void* NiCollisionData_FindAncestorWithCollisionData(void*, void*);  // 140f24380
extern "C" char DAT_14331dcb8;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiCollisionData;
// Opaque_140f23290_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f23290_res;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiCollisionData* NiCollisionData_ctor_242c0(void* self);  // 140f242c0
extern "C" long long NiCollisionObject_CopyMembers(void* aw1, void* aw2, void* aw3);  // 14156ad60
// 14156ad60
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ClonedObj {
    char pad00[0x30];
    uint32_t field30;
    uint32_t field34;
    void* field38;
    char pad40[0x38];

    static void* operator new(size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline ClonedObj() {
        NiCollisionData_ctor_242c0(this);
    }
};

}
namespace {
struct TagScope_140f236a0 {
    unsigned old;
    TagScope_140f236a0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f236a0() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x78];
    Obj() { NiCollisionData_ctor_242c0(this); }
    static void operator delete(void*) {}
    static void* operator new(size_t n) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
};
}
namespace {
// Struct_140f239b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f239b0_self {
    unsigned char _pad_0[0x71];
    char unk71;  // 71
};
static_assert(sizeof(Struct_140f239b0_self) == 0x72, "Struct_140f239b0_self layout");
}
namespace {
// Struct_140f24010_pOtherObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f24010_pOtherObj {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24010_pOtherObj) == 0x80, "Struct_140f24010_pOtherObj layout");
}
namespace {
// Struct_140f24010_srcA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f24010_srcA {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24010_srcA) == 0x80, "Struct_140f24010_srcA layout");
}
// Opaque_140f24010_pThisObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24010_pThisObj;
struct Blk;
namespace {
// Struct_140f240d0_pOtherObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f240d0_pOtherObj {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f240d0_pOtherObj) == 0x80, "Struct_140f240d0_pOtherObj layout");
}
struct CollisionData {
    char unk00[0x34];                   // 00
    int volumeKind;                     // 34
};
static_assert(offsetof(CollisionData, volumeKind) == 0x34, "CollisionData layout");
static int VolumeKind(const NiCollisionTarget* target) { return ((const CollisionData*)target->listNode)->volumeKind; }
// sub_140f24380: walks up the parent chain from the given node and returns the first ancestor whose +0x40 field is set, or null.
namespace {
// Struct_140f24380_node: the fields this function reads of a scene node (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140f24380_node {
    unsigned char _pad_0[0x30];
    Struct_140f24380_node* parent;  // 30
    unsigned char _pad_38[0x8];
    void* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24380_node) == 0x48, "Struct_140f24380_node layout");
}

// sub_140f233d0  name: NiCollisionData::LoadBinary  // src: FO4_PDB (NiCollisionData::LoadBinary, vttail_end sim 0.74)
// sub_140f233d0: reads three values via the stream vtable (+0x10), stores two ints at a1+0x30/0x34, and if a flag byte is set, fetches an object via sub_140f25ab0 and stores it and vfunc+0x30 result.
void NiCollisionData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f233d0);
    char hasObject;  // src: GUESS (medium) flag byte read from the stream
    int readSize;  // src: GUESS (medium) element size passed to the stream read
    int value;  // src: GUESS (medium) first int read from the stream
    NiBinaryStream* iStrData;  // src: GUESS (medium) stream buffer pointer
    NiBinaryStream* iStrData2;  // src: GUESS (medium) stream buffer pointer
    NiBinaryStream* iStrData3;  // src: GUESS (medium) stream buffer pointer
    int readCount;  // src: GUESS (medium) bytes read by the first call
    int readBytes;  // src: GUESS (medium) bytes read by the second call
    long long result;  // src: GUESS (medium) return of the last read
    void* obj;  // src: GUESS (medium) object fetched when the flag is set

    NiCollisionObject_LoadBinary(0, stream);
    iStrData = stream->iStr;
    readSize = 4;
    readCount = (*(const NiBinaryStream_vtbl**)iStrData)->__vecDelDtor ? 0 : 0;
    readCount = (((int (*)(void*, void*, int, void*, int))iStrData->_readFn))(iStrData, &value, 4, &readSize, 1);
    readSize = 4;
    *(int*)&iStrData->_absoluteCurrentPos += readCount;
    this->propagationMode = value;
    iStrData2 = stream->iStr;
    readBytes = (((int (*)(void*, void*, int, void*, int))iStrData2->_readFn))(iStrData2, &value, 4, &readSize, 1);
    readSize = 1;
    *(int*)&iStrData2->_absoluteCurrentPos += readBytes;
    this->collisionMode = value;
    iStrData3 = stream->iStr;
    result = (((long long (*)(void*, void*, int, void*, int))iStrData3->_readFn))(iStrData3, &hasObject, 1, &readSize, 1);
    *(int*)&iStrData3->_absoluteCurrentPos += (int)result;
    if (hasObject) {
        obj = (void*)NiBoundingVolume_CreateFromStream(stream);
        this->modelABV = obj;
        result = (*(long long (**)(void*))(*(char**)obj + 0x30))(obj);
        *(long long*)&this->worldABV = result;
    }
    return;
}

// sub_140f234c0  name: NiCollisionData::RegisterStreamables  // src: GUESS (confidence: medium) (Thin override casting self to base and returning the base RegisterStreamables result as bool)
// sub_140f234c0: returns (byte result of sub_14156ade0((NiCollisionObject*)()) != 0)
bool NiCollisionData::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f234c0);
    return this->NiCollisionObject::RegisterStreamables(stream) != 0;
}

// sub_140f234e0  name: NiCollisionData::SaveBinary  // src: FO4_PDB (NiCollisionData::SaveBinary, obj order: same position between paired neighbours, sim 0.77)
void NiCollisionData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f234e0);
    this->NiCollisionObject::SaveBinary(stream);
    // oStr is the binary output stream; its vtable slot 0x18 is the write call
    NiBinaryStream* ostr = stream->oStr;  // src: GUESS (medium)
    int dataSize = 4;  // src: GUESS (medium)
    int written = (*(int (**)(void*, void*, int, int*, int))(&ostr->_writeFn))(ostr, &this->propagationMode, 4, &dataSize, 1);  // src: GUESS (medium)
    dataSize = 4;
    *(int*)&ostr->_absoluteCurrentPos += written;
    NiBinaryStream* ostr2 = stream->oStr;  // src: GUESS (medium)
    int written2 = (*(int (**)(void*, void*, int, int*, int))(&ostr2->_writeFn))(ostr2, &this->collisionMode, 4, &dataSize, 1);  // src: GUESS (medium)
    int sizeOne = 1;  // src: GUESS (low)
    *(int*)&ostr2->_absoluteCurrentPos += written2;
    NiBinaryStream* ostr3 = stream->oStr;  // src: GUESS (medium)
    if (this->modelABV) {
        // unk38 is an optional child: write a presence flag, then let the child save itself
        *(unsigned char*)&dataSize = 1;
        *(int*)&ostr3->_absoluteCurrentPos += (*(int (**)(void*, void*, int, int*, int))(&ostr3->_writeFn))(ostr3, &dataSize, 1, &sizeOne, 1);
        NiBoundingVolume* unk38Obj = (NiBoundingVolume*)this->modelABV;  // src: GUESS (medium)
        return (void)((*(int (**)(void*, void*))(*(char**)unk38Obj + 8))(unk38Obj, stream));
    }
    // no child: write a zero flag
    *(unsigned char*)&dataSize = 0;
    int result = (*(int (**)(void*, void*, int, int*, int))(&ostr3->_writeFn))(ostr3, &dataSize, 1, &sizeOne, 1);  // src: GUESS (medium)
    *(int*)&ostr3->_absoluteCurrentPos += result;
    return;
}

// sub_140f235e0  name: NiCollisionData::IsEqual  // src: FO4_PDB (NiCollisionData::IsEqual, vttail_end sim 0.61)
// Object pair equality check: gate, sentinel list walk on other, dword fields at +0x30/+0x34, vfunc +0x18 compare of +0x38 children.
bool NiCollisionData::IsEqual(NiObject* other__p /* src: GUESS (low) */) {
    SKD_FN(140f235e0);
    NiCollisionData* other = (NiCollisionData*)other__p;
    if (!this->NiCollisionObject::IsEqual(other))
        return false;
    if (!other)
        return false;
    Struct_140f235e0_node* node = (Struct_140f235e0_node*)other->GetRTTI();  // src: GUESS (low)
    if (!node)
        return false;
    // walk the list until it reaches the sentinel node
    while ((char*)node != NiCollisionData_ms_RTTI) {
        node = (Struct_140f235e0_node*)node->next;
        if (!node)
            return false;
    }
    if (other->collisionMode != this->collisionMode || other->propagationMode != this->propagationMode)
        return false;
    char* otherChild = (char*)other->modelABV;  // src: GUESS (low)
    NiBoundingVolume* selfChild;  // src: GUESS (low)
    if (!otherChild || (selfChild = (NiBoundingVolume*)this->modelABV) == 0)
        return otherChild == (char*)this->modelABV;  // src: GUESS (low)
    unsigned int otherChildId = (*(unsigned int (**)(char*))(*(char**)otherChild + 0x18))(otherChild);  // src: GUESS (low)
    return otherChildId == ((unsigned int (*)(char*))(*(const NiBoundingVolume_vtbl**)((char*)selfChild))->Type)((char*)selfChild);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140f23740  name: NiCollisionData::NiCollisionData  // src: GUESS (confidence: high) (sets vtable, calls NiCollisionObject base ctor, returns this)
NiCollisionData* NiCollisionData::Construct_140f23740(NiNode* unkArg /* src: GUESS (low) */) {
    SKD_FN(140f23740);
    // base constructor runs first, then this class's vtable and fields are set
    this->Construct_14156aec0(unkArg);
    (*(void**)this) = NiCollisionData_vftable;
    // zero the 8-byte field pairs in one store each
    *(long long*)&this->localVelocity.x = 0;
    *(long long*)&this->localVelocity.z = 0;
    *(long long*)&this->worldVelocity.y = 0;
    this->worldVertex = nullptr;
    this->worldNormal = nullptr;
    this->worldVerticesNeedUpdate = 0;
    this->localVelocity.x = NiPoint3_ZERO;
    this->localVelocity.y = g_HighProcessData_ctor_float;
    this->localVelocity.z = g_HighProcessData_ctor_float_2;
    this->worldVelocity.x = NiPoint3_ZERO;
    this->worldVelocity.y = g_HighProcessData_ctor_float;
    this->worldVelocity.z = g_HighProcessData_ctor_float_2;
    this->modelABV = nullptr;
    this->worldABV = nullptr;
    this->obbRoot = nullptr;
    // 4-byte store spans unk72 and the padding up to unk76; kept as one write
    *(unsigned int*)&this->numVertices = 0;
    this->pfnCollideCallback = 0;
    this->pvCollideCallbackData = 0;
    this->auxCallbacks = 0;
    this->propagationMode = 2;
    this->collisionMode = 3;
    return this;
}

// sub_140f23800  name: NiCollisionData::~NiCollisionData  // src: FO4_PDB (order: between 140f23740 and 140f23920; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 208, here 225)
long long NiCollisionData::Destruct() {
    SKD_FN(140f23800);
    (*(void**)this) = NiCollisionData_vftable;
    Opaque_140f23800_buf60* buf60 = (Opaque_140f23800_buf60*)this->worldVertex;  // src: GUESS (low) buffer at +0x60, freed first
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buf60, false);
    Opaque_140f23800_buf68* buf68 = (Opaque_140f23800_buf68*)this->worldNormal;  // src: GUESS (low) buffer at +0x68, freed second
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buf68, false);
    NiBoundingVolume* obj38 = (NiBoundingVolume*)this->modelABV;  // src: GUESS (low) owned object, released via slot 2
    if (obj38)
        (*(void (**)(void*, int))(*(char**)obj38 + 0x10))(obj38, 1);
    char* obj40 = (char*)this->worldABV;  // src: GUESS (low) owned object, released via slot 2
    if (obj40)
        (*(void (**)(void*, int))(*(char**)obj40 + 0x10))(obj40, 1);
    NiOBBRoot* obj48 = this->obbRoot;  // src: GUESS (low) owned object, released via slot 0
    if (obj48)
        ((PolymorphicObject*)obj48)->DeletingDtor(1);
    this->obbRoot = 0;
    return NiCollisionObject_dtor((char*)this);
}

// sub_140f23a20  name: NiCollisionData::Initialize  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x28 of NiCollisionObject; LE vtables with another number of slots have it there)
// sub_140f23a20: virtual dispatch on a1, copy u32 a2[8] -> a1[+0x30], conditional forward via sub_140f23b00
long long NiCollisionData::Initialize(void* src /* src: GUESS (low) */) {
    SKD_FN(140f23a20);
    // Unk_25 is an unnamed vtable slot; called with the 64-bit word at src+0
    this->SetSceneGraphObject((NiAVObject*)(*(unsigned long long*)src));
    unsigned int flags = ((Struct_140f23a20_src*)src)->propagationMode;  // src: GUESS (low)
    this->propagationMode = flags;
    if (((Struct_140f23a20_src*)src)->hasModelVolume) {
        void* converted = (void*)NiBoundingVolume_CreateFromStream((NiStream*)((Struct_140f23a20_src*)src)->stream);  // src: GUESS (low)
        return NiCollisionData_SetModelSpaceABV(this, converted);
    }
    return flags;  // src: GUESS (low)
}

// sub_140f23db0  name: NiCollisionData::UpdateWorldData  // src: FO4_PDB (?UpdateWorldData@NiCollisionData@@UEAAXAEAVNiUpdateData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 12.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// transforms local vector at +0x18 by parent matrix (+0x7c) into +0x24, adds offset, sets flags
void NiCollisionData::UpdateWorldData() {
    SKD_FN(140f23db0);
    NiBoundingVolume* target = (NiBoundingVolume*)this->modelABV;  // src: GUESS (medium) (controller-style callback target)
    if (target) {
        void* ctrl = this->worldABV;  // src: GUESS (medium) (object whose vtbl slot 0x28 is invoked)
        (*(void (**)(void*, void*, void*))(*(char**)ctrl + 0x28))(ctrl, target, &this->sceneObject->world);
    }
    if (g_NiCollisionData_UpdateWorldData_flag) {
        NiAVObject* sceneObj = this->sceneObject;  // src: GUESS (medium) (scene object owning the transform)
        Struct_140f23db0_parentNode* parentNode = (Struct_140f23db0_parentNode*)*(char**)&sceneObj->parent;  // src: GUESS (medium) (parent of scene object)
        if (parentNode) {
            if (!sceneObj) goto L14;
            NiNode* updateRoot = (NiNode*)(parentNode->collisionObject ? (char*)parentNode : (char*)NiCollisionData_FindAncestorWithCollisionData(this, parentNode));  // src: GUESS (low) (node whose data supplies the parent transform)
            float* parentWorld = 0;  // src: GUESS (low) (transform block used for the offset)
            if (updateRoot) parentWorld = (float*)updateRoot->collisionObject;
            if (parentWorld) {
                // local offset rotated by the parent matrix, then translated by the parent's world offset
                float x = this->localVelocity.x;  // src: GUESS (high) (local vector x)
                float y = this->localVelocity.y;  // src: GUESS (high) (local vector y)
                float z = this->localVelocity.z;  // src: GUESS (high) (local vector z)
                float worldX = (y * parentNode->rotXy + x * parentNode->rotXx) + z * parentNode->rotXz;  // src: GUESS (medium) (transformed x)
                float worldY = (x * parentNode->rotYx + y * parentNode->rotYy) + z * parentNode->rotYz;  // src: GUESS (medium) (transformed y)
                float worldZ = (x * parentNode->rotZx + y * parentNode->rotZy) + z * parentNode->rotZz;  // src: GUESS (medium) (transformed z)
                this->worldVelocity.x = worldX;
                this->worldVelocity.y = worldY;
                this->worldVelocity.z = worldZ;
                this->worldVelocity.x = worldX + parentWorld[9];
                this->worldVelocity.y = parentWorld[10] + this->worldVelocity.y;
                this->worldVelocity.z = parentWorld[11] + this->worldVelocity.z;
            } else {
            L14:
                float x = this->localVelocity.x;  // src: GUESS (high) (local vector x)
                float y = this->localVelocity.y;  // src: GUESS (high) (local vector y)
                float z = this->localVelocity.z;  // src: GUESS (high) (local vector z)
                float worldX = (y * parentNode->rotXy + x * parentNode->rotXx) + z * parentNode->rotXz;  // src: GUESS (medium) (transformed x)
                float worldY = (x * parentNode->rotYx + y * parentNode->rotYy) + z * parentNode->rotYz;  // src: GUESS (medium) (transformed y)
                float worldZ = (x * parentNode->rotZx + y * parentNode->rotZy) + z * parentNode->rotZz;  // src: GUESS (medium) (transformed z)
                this->worldVelocity.x = worldX;
                this->worldVelocity.y = worldY;
                this->worldVelocity.z = worldZ;
            }
        } else {
            // no parent: copy the local offset straight into the scene-space slot
            this->worldVelocity.x = this->localVelocity.x;
            this->worldVelocity.y = this->localVelocity.y;
            this->worldVelocity.z = this->localVelocity.z;
        }
    }
    this->worldVerticesNeedUpdate = 0x101;
}

// sub_140f242c0  name: NiCollisionData::NiCollisionData  // src: GUESS (confidence: high) (base ctor call, vtable store, field defaults, returns this, in NiCollisionData folder)
// sub_140f242c0: NiCollisionData-style ctor; base ctor call, vtable store, field defaults, returns this.
NiCollisionData* NiCollisionData::Construct_140f242c0() {
    SKD_FN(140f242c0);
    this->Construct_14156aec0(0);
    (*(void**)this) = NiCollisionData_vftable;
    *(unsigned long long*)&this->localVelocity.x = 0;
    *(unsigned long long*)&this->localVelocity.z = 0;
    *(unsigned long long*)&this->worldVelocity.y = 0;
    this->worldVertex = nullptr;
    this->worldNormal = nullptr;
    this->worldVerticesNeedUpdate = 0;
    this->localVelocity.x = NiPoint3_ZERO;
    this->localVelocity.y = g_HighProcessData_ctor_float;
    this->localVelocity.z = g_HighProcessData_ctor_float_2;
    this->worldVelocity.x = NiPoint3_ZERO;
    this->worldVelocity.y = g_HighProcessData_ctor_float;
    this->worldVelocity.z = g_HighProcessData_ctor_float_2;
    this->modelABV = nullptr;
    this->worldABV = nullptr;
    this->obbRoot = nullptr;
    *(unsigned int*)&this->numVertices = 0;
    this->pfnCollideCallback = 0;
    this->pvCollideCallbackData = 0;
    this->auxCallbacks = 0;
    this->propagationMode = 2;
    this->collisionMode = 3;
    return this;
}

namespace {
// free through the memory manager, initialising it on first use
inline void FreeCollisionBlock140f24670(void* block) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}
struct CollisionObjectBase140f24670 {
    ~CollisionObjectBase140f24670() { ((void (*)(void* self))NiCollisionObject_dtor)(this); }
};
struct CollisionData140f24670 : CollisionObjectBase140f24670 {
    ~CollisionData140f24670() {
        NiCollisionData* self = (NiCollisionData*)this;
        *(void**)self = NiCollisionData_vftable;
        FreeCollisionBlock140f24670((void*)self->worldVertex);
        FreeCollisionBlock140f24670((void*)self->worldNormal);
        NiBoundingVolume* modelABV = (NiBoundingVolume*)self->modelABV;  // src: GUESS (low)
        if (modelABV)
            (*(void (**)(void*, int))(*(char**)modelABV + 0x10))(modelABV, 1);
        void* worldABV = self->worldABV;  // src: GUESS (low)
        if (worldABV)
            (*(void (**)(void*, int))(*(char**)worldABV + 0x10))(worldABV, 1);
        if (self->obbRoot)
            ((PolymorphicObject*)self->obbRoot)->DeletingDtor(1);
        self->obbRoot = 0;
    }
};
}

// sub_140f24670  name: NiCollisionData::~NiCollisionData  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiCollisionData, by order between named slots)
// NiCollisionData deleting-dtor body: reset vptr, release members, base dtor, optional free.
// body: MUDCRAB (unmapped/support/NiCollisionData_f24670.cpp)
NiCollisionData* NiCollisionData::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f24670);
    ((CollisionData140f24670*)this)->~CollisionData140f24670();
    // free the block only when the caller passes the delete flag
    if (freeMemory & 1)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_140f23290  name: NiCollisionData::CreateClone  // src: FO4_PDB (NiCollisionData::CreateClone, vttail_end sim 0.73)
// Clones a 0x78-byte object via MemoryManager (alloc tag 0x3D) and copies fields +0x30..+0x38.
void* NiCollisionData::CreateClone_140f23290(__int64 cloneContext /* src: GUESS (medium) */) {
    SKD_FN(140f23290);
    ClonedObj* self = (ClonedObj*)this;
    TagScope tag(0x3D);
    ClonedObj* clone = new ClonedObj();
    NiCollisionObject_CopyMembers(self, clone, (void*)cloneContext);
    clone->field30 = self->field30;
    clone->field34 = self->field34;
    void* subObj = self->field38;
    if (subObj) {
        Opaque_140f23290_res* res = (Opaque_140f23290_res*)(*(void* (**)(void*))(*(char**)subObj + 0x38))(subObj);
        ((void (*)(NiCollisionData* self, void* cloneContext))NiCollisionData_SetModelSpaceABV)((NiCollisionData*)clone, res);
    }
    return clone;
}

// sub_140f236a0  name: NiCollisionData::CreateObject  // src: FO4_PDB (order: between 140f235e0 and 140f23740; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 134, here 141)
// sub_140f236a0: under alloc-tag scope 0x3d, allocate 0x78 bytes from the MM pool and run the constructor routine on it.
// static
void* NiCollisionData::CreateObject() {
    SKD_FN(140f236a0);
    TagScope_140f236a0 g(0x3d);
    return new Obj;
}

// sub_140f23920  name: NiCollisionData::DestroyWorldVertices  // src: FO4_PDB (NiCollisionData::DestroyWorldVertices, grow rv6 G1)
// sub_140f23920: once-guarded release of this->[0x60] via MM helper; clears [0x60] and [0x70]
void NiCollisionData::DestroyWorldVertices() {
    SKD_FN(140f23920);
    try {
        Opaque_140f23800_buf60* block = (Opaque_140f23800_buf60*)this->worldVertex;  // src: GUESS (medium) (value of unk60 being freed)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
        // MemoryManager::Deallocate, not aligned
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
        this->worldVertex = 0;
        // byte store: only the low byte of unk70 is cleared
        *(unsigned char*)&this->worldVerticesNeedUpdate = 0;
    } catch (...) {
        throw;
    }
}

// sub_140f239b0  name: NiCollisionData::DestroyWorldNormals  // src: FO4_PDB (NiCollisionData::DestroyWorldNormals, grow rv6 G1)
// Releases the pointer at self+0x68 via the MM free routine, then clears it and the byte at self+0x71.
void NiCollisionData::DestroyWorldNormals() {
    SKD_FN(140f239b0);
    Opaque_140f23800_buf68* buffer = (Opaque_140f23800_buf68*)this->worldNormal;  // src: GUESS (medium)
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    } catch (...) {
        throw;
    }
    this->worldNormal = nullptr;
    ((Struct_140f239b0_self*)this)->unk71 = 0;
}

// sub_140f23a70  name: NiCollisionData::Convert  // src: FO4_PDB (NiCollisionData::Convert, Diaphora partial match (Same rare MD Index, ratio 0.909), agrees with candidate rank 1)
// sub_140f23a70: migrates state fields at +0x30/+0x34 for versions prior to 0xA000106
void NiCollisionData::Convert_140f23a70(unsigned int version) {
    SKD_FN(140f23a70);
    if (version < 0xA000106u) {
        switch (this->propagationMode) {
        case 0:
            this->propagationMode = 3;
            this->collisionMode = this->modelABV != 0 ? 2 : 0;
            break;
        case 1:
            this->propagationMode = 3;
            break;
        case 2:
            this->propagationMode = 0;
            this->collisionMode = this->modelABV != 0 ? 2 : 0;
            break;
        case 3:
            this->propagationMode = 2;
            this->collisionMode = this->modelABV != 0 ? 2 : 0;
            break;
        case 4:
            this->propagationMode = 2;
            break;
        }
    }
}

// sub_140f23fe0  name: NiCollisionData::DestroyOBB  // src: FO4_PDB (NiCollisionData::DestroyOBB, exact hash of the masked bytes, unique on both sides)
// Calls vtbl[0](obj,1) on this->[+0x48] if non-null, then nulls the slot.
void NiCollisionData::DestroyOBB() {
    SKD_FN(140f23fe0);
    NiOBBRoot* obj = this->obbRoot;  // src: GUESS (medium)
    if (obj)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    this->obbRoot = 0;
}

// sub_140f24010  name: NiCollisionData::TestOBBCollisions  // src: FO4_PDB (NiCollisionData::TestOBBCollisions, Diaphora partial match (Local affinity, ratio 0.737), agrees with candidate rank 1)
// sub_140f24010: copy transform fields into a1/a3 sub-objects, call sub_140f26150 on both, then virtual-dispatch slot 1.
long long NiCollisionData::TestOBBCollisions(float deltaTime /* src: GUESS (medium) */, Struct_140f22760* pkTestData /* name src: FO4_PDB */, void* pThisObj__p, void* pOtherObj__p, int iMaxDepth /* name src: FO4_PDB */, int iTestMaxDepth /* name src: FO4_PDB */) {
    SKD_FN(140f24010);
    CollisionBvhNode* objA /* src: GUESS (low) */ = (CollisionBvhNode*)this;
    Opaque_140f24010_pThisObj* pThisObj /* name src: FO4_PDB */ = (Opaque_140f24010_pThisObj*)pThisObj__p;
    Struct_140f24010_pOtherObj* pOtherObj /* name src: FO4_PDB */ = (Struct_140f24010_pOtherObj*)pOtherObj__p;
    NiOBBRoot* rootA = (NiOBBRoot*)objA->obbRoot;  // src: GUESS (medium)
    Struct_140f24010_srcA* srcA = (Struct_140f24010_srcA*)objA->sceneObject;  // src: GUESS (medium)
    rootA->deltaTime = deltaTime;
    *(int*)&rootA->velocity.x = objA->velocityX;
    *(int*)&rootA->velocity.y = objA->velocityY;
    *(int*)&rootA->velocity.z = objA->velocityZ;
    rootA->Transform((NiTransform*)&srcA->worldTransform);
    NiOBBRoot* rootB = (NiOBBRoot*)pkTestData->unk48;  // src: GUESS (medium)
    rootB->deltaTime = deltaTime;
    *(int*)&rootB->velocity.x = pkTestData->unk24;
    *(int*)&rootB->velocity.y = pkTestData->unk28;
    *(int*)&rootB->velocity.z = pkTestData->unk2C;
    rootB->Transform((NiTransform*)&pOtherObj->worldTransform);
    // vtable slot 1 of the first root's object; slot has no typed signature in NiOBBRoot_vtbl, so left as a cast
    return (*(long long (**)(void*, void*, void*, void*, int, int))(*(char**)objA->obbRoot + 8))(
        objA->obbRoot, pkTestData->unk48, pThisObj, pOtherObj, iMaxDepth, iTestMaxDepth);
}

// sub_140f240d0  name: NiCollisionData::FindOBBCollisions  // src: FO4_PDB (NiCollisionData::FindOBBCollisions, Diaphora partial match (Local affinity, ratio 0.706), agrees with candidate rank 1)
long long NiCollisionData::FindOBBCollisions(float deltaTime /* src: GUESS (medium) */, NiCollisionData* pkTestData /* name src: FO4_PDB */, long long pThisRoot /* name src: FO4_PDB */, long long pOtherRoot /* name src: FO4_PDB */, long long pThisObj /* name src: FO4_PDB */, void* pOtherObj__p, int iMaxDepth /* name src: FO4_PDB */, int iTestMaxDepth /* name src: FO4_PDB */, long long bCollision /* name src: FO4_PDB */) {
    SKD_FN(140f240d0);
    Struct_140f240d0_pOtherObj* pOtherObj /* name src: FO4_PDB */ = (Struct_140f240d0_pOtherObj*)pOtherObj__p;
    NiOBBRoot* root /* src: GUESS (medium) */ = this->obbRoot;
    root->deltaTime = deltaTime;
    root->velocity.x = this->worldVelocity.x;
    root->velocity.y = this->worldVelocity.y;
    root->velocity.z = this->worldVelocity.z;
    root->Transform((NiTransform*)&this->sceneObject->world);

    NiOBBRoot* otherRoot /* src: GUESS (medium) */ = pkTestData->obbRoot;
    otherRoot->deltaTime = deltaTime;
    otherRoot->velocity.x = pkTestData->worldVelocity.x;
    otherRoot->velocity.y = pkTestData->worldVelocity.y;
    otherRoot->velocity.z = pkTestData->worldVelocity.z;
    otherRoot->Transform((NiTransform*)&pOtherObj->worldTransform);

    // Dispatch reloads this->obbRoot after the calls above, so the original loads are kept.
    return ((long long (*)(void*, void*, long long, long long, long long, char*, int, int, long long))(*(const NiOBBRoot_vtbl**)this->obbRoot)->FindCollisions)(this->obbRoot, pkTestData->obbRoot, pThisRoot, pOtherRoot, pThisObj, (char*)&pOtherObj->worldTransform, iMaxDepth, iTestMaxDepth, bCollision);
}

// sub_140f241d0  name: NiCollisionData::GetCollisionTestType  // src: FO4_PDB (NiCollisionData::GetCollisionTestType, Diaphora partial match (Local affinity, ratio 0.885), agrees with candidate rank 1)
// Chooses the test for two objects from the kinds of their collision volumes; the order of the two does not matter.
// 0 = no test.
// static
int NiCollisionData::GetCollisionTestType(const NiCollisionTarget* first, const NiCollisionTarget* second) {
    SKD_FN(140f241d0);
    const int kOwnTestKind = 3;  // always tested by the volume's own code
    const int kOwnTest = 10;
    static const signed char kTests[5][5] = {
        // kind of the other volume: 0  1  2  3  4
        {0, 1, 2, 0, 3},
        {0, 4, 5, 0, 6},
        {0, 0, 7, 0, 8},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 9},
    };

    const int firstKind = VolumeKind(first);
    const int secondKind = VolumeKind(second);
    if (firstKind == kOwnTestKind || secondKind == kOwnTestKind)
        return kOwnTest;
    const int low = secondKind < firstKind ? secondKind : firstKind;
    const int high = secondKind < firstKind ? firstKind : secondKind;
    const unsigned int index = low * 5 + high;
    return index < sizeof(kTests) ? kTests[0][index] : 0;
}

// sub_140f24380  name: NiCollisionData::FindAncestorWithCollisionData  // src: FO4_PDB (matching code, 0x140f24380 -> NiCollisionData::FindAncestorWithCollisionData)
// sub_140f24380: walks up the parent chain from the given node and returns the first ancestor whose +0x40 field is set, or null.
void* NiCollisionData::FindAncestorWithCollisionData(void* start /* src: GUESS (high) (node whose ancestors are searched) */) {
    SKD_FN(140f24380);
    void* unused /* src: GUESS (high) (never read by the code) */ = (void*)this;
    if (!start)
        return nullptr;
    Struct_140f24380_node* node = (Struct_140f24380_node*)start;
    for (;;) {
        node = node->parent;
        if (!node)
            return nullptr;
        if (node->collisionObject)
            return node;
    }
}
