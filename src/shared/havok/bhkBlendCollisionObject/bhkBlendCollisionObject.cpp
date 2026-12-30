// bhkBlendCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBlendCollisionObject.h
#include "types/bhkWorldM.h"
#include "types/hkpWorldObject.h"
#include "types/bhkRigidBody.h"
#include "types/NiCollisionObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "types/bhkNiCollisionObject.h"
#include "types/bhkBlendCollisionObject.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiObject.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkWorld.h"
#include <xmmintrin.h>
#include "types/NiAVObject.h"
#include "types/bhkWorldObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14108cad0_DAT_1420d2260_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14108cad0_DAT_1420d2260_el {
    unsigned int heirGain;                 // 00  src: GUESS (medium)
    unsigned int velGain;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1410809a0_source: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410809a0_source {
    unsigned char _pad_0[0x10];
    char* sceneObject;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* body;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410809a0_source) == 0x28, "Struct_1410809a0_source layout");
}

namespace {
// Struct_1410809a0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410809a0_refObj {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410809a0_refObj) == 0x161, "Struct_1410809a0_refObj layout");
}

namespace {
// Struct_14108c8e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108c8e0_obj {
    unsigned char _pad_0[0x28];
    float heirGain;                        // 28  src: GUESS (low) (field of bhkBlendCollisionObject)
    float velGain;                        // 2C  src: GUESS (low) (field of bhkBlendCollisionObject)
    unsigned char _pad_30[0x8];
    unsigned long long storedWorld;  // 38  src: GUESS (low) (field of bhkBlendCollisionObject)
};
static_assert(sizeof(Struct_14108c8e0_obj) == 0x40, "Struct_14108c8e0_obj layout");
}

namespace {
// Struct_14108cdd0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108cdd0_this {
    unsigned char _pad_0[0x19];
    unsigned char flags;  // 19  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108cdd0_this) == 0x1A, "Struct_14108cdd0_this layout");
}

namespace {
// Struct_14108d310_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108d310_src {
    unsigned char _pad_0[0x4];
    unsigned int flags;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108d310_src) == 0x8, "Struct_14108d310_src layout");
}

namespace {
// Struct_1410809a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410809a0_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410809a0_cur) == 0x10, "Struct_1410809a0_cur layout");
}

namespace {
// Struct_1410809a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410809a0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0xE];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_1410809a0_self) == 0x30, "Struct_1410809a0_self layout");
}

namespace {
// Struct_14108cdd0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108cdd0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108cdd0_rtti) == 0x10, "Struct_14108cdd0_rtti layout");
}

namespace {
// Struct_14108d430_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108d430_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108d430_cur) == 0x10, "Struct_14108d430_cur layout");
}

namespace {
// Struct_14108d310_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108d310_owner {
    unsigned char _pad_0[0x20];
    unsigned char flags;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14108d310_owner) == 0x28, "Struct_14108d310_owner layout");
}

namespace {
// Struct_1410809a0_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410809a0_found {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    unsigned int heirGain;                 // 28  src: GUESS (medium)
    unsigned int velGain;                 // 2C  src: GUESS (medium)
    unsigned int type;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned long long world;           // 38  src: GUESS (medium)
    unsigned int forceAddCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1410809a0_found) == 0x48, "Struct_1410809a0_found layout");
}
struct Node1402fa190;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1433379f0[];
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" void bhkNiCollisionObject_SetWorldObject(char* self, bhkSimpleShapePhantom* nw);  // 14106af20
extern "C" bool IsDynamicMotionType(int* mode);  // 14105a590
extern "C" void WeaponObject_UpdateConstraints(char* self, bool one, unsigned int a2, void* a3, NiNode* node, bool a6);  // 14107fd40
namespace {
struct TagScope {
    char* base;
    unsigned int old;
    TagScope(char* b, unsigned int v) : base(b), old(*(unsigned int*)(b + 0x768)) {
        *(unsigned int*)(b + 0x768) = v;
    }
    ~TagScope() { *(unsigned int*)(base + 0x768) = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a85198;
extern "C" int DAT_1433379e8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50(__int64 aw1, __int64 aw2, __int64 aw3);  // 14105cd50
extern "C" bhkNiCollisionObject* bhkNiCollisionObject_ctor_6add0(char* self);  // 14106add0
namespace {
struct TagScope_14108c8e0 {
    unsigned old;
    __forceinline TagScope_14108c8e0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14108c8e0() {
        core1_tlsAllocTag = old;
    }
};

struct BlendCollisionObj {
    char pad[0x48];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline BlendCollisionObj() {
        bhkNiCollisionObject_ctor_6add0((char*)this);
        *(void***)this = &vtbl_141a85198;
        ++g_bhkBlendCollisionObject_count;
        ((bhkBlendCollisionObject*)this)->heirGain = 0.0f;
        ((bhkBlendCollisionObject*)this)->velGain = 1.0f;
        ((bhkBlendCollisionObject*)this)->prevType = 8;
        ((bhkBlendCollisionObject*)this)->storedWorld = nullptr;
        ((bhkBlendCollisionObject*)this)->forceAddCount = 0;
        *(uint16_t*)&((bhkBlendCollisionObject*)this)->flags &= 0xfeffu;
    }
};
}
extern "C" void bhkCollisionObject_LoadBinary(char*, char*);  // 14105cd60
extern "C" void bhkCollisionObject_LinkObject(char*, void*);  // 14105cd70
extern "C" char DAT_1420d2260[];
extern "C" void bhkCollisionObject_SaveBinary(char*, char*);  // 14105cd90
extern "C" char DAT_141a85198[];
extern "C" __declspec(thread) int boot_tls9e8;
extern "C" void hkQuaternion_set(unsigned* self, float* rotation);  // 140aa4730
extern "C" void hkQuaternion_setSlerp(__m128* outQuat, __m128* from, __m128* toQuat, float fraction);  // 140aa4ee0
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void bhkNiCollisionObject_SetTransform(bhkNiCollisionObject* self, char* a2);  // 14106b160
extern "C" void sub_14108d610(bhkBlendCollisionObject* self);
extern "C" void bhkRigidBody_ApplyKeyframe(char* body, void* targetPos, void* targetRot, float invDt, float blend);  // 141059430
extern "C" float DAT_1420d174c;
extern "C" char DAT_143337678[];
extern "C" char DAT_1419ba670[];
extern "C" char DAT_14183dd50[];
extern "C" char DAT_1417ed6c0[];
extern "C" float DAT_1417ed698;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" void bhkRigidBody_SetActive(char* self, unsigned char flag);  // 141058cd0
extern "C" char bhkRigidBody_SetMotionType(char* self, int v);  // 1410586b0
extern "C" char bhkBlendCollisionObject_ForceUpdateWorldData(bhkNiCollisionObject* self);  // 14108d570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void bhkCollisionObject_NitohkTransform(long long self);
struct MemoryManager;
namespace {
// Struct_14108d610_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108d610_referenced {
    unsigned char _pad_0[0x4C];
    int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108d610_referenced) == 0x50, "Struct_14108d610_referenced layout");
}
namespace {
// Struct_14108d610_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108d610_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108d610_rtti) == 0x10, "Struct_14108d610_rtti layout");
}
namespace {
// Struct_14108d780_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108d780_ref {
    unsigned char _pad_0[0x160];
    unsigned char motionType[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14108d780_ref) == 0x168, "Struct_14108d780_ref layout");
}
namespace {
// Struct_14108d780_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108d780_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108d780_rtti) == 0x10, "Struct_14108d780_rtti layout");
}

// sub_1410809a0  name: WeaponObject::Init  // src: LE_MAP (?Init@WeaponObject@@IAEXVCFilter@@PAVNiAVObject@@1PAVbhkCollisionObject@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 9.8)
// sub_1410809a0: TLS-tagged scope; list lookup, refcounted pointer swap, calls sub_14107fd40, restores TLS tag.
unsigned int bhkBlendCollisionObject::InitWithBody(unsigned int flags /* src: GUESS (low) */, void* ctxA /* src: GUESS (low) */, NiNode* ctxB /* src: GUESS (low) */, char* source /* src: GUESS (medium) */, bool updateFlag /* src: GUESS (low) */) {
    SKD_FN(1410809a0);
    bhkBlendCollisionObject* self /* src: GUESS (medium) */ = this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned long long)g_tls_index];  // src: GUESS (medium)
    TagScope tagScope((char*)tls, 0x45);  // src: GUESS (medium)

    if (ctxA && ctxB && source) {
        *(unsigned short*)&self->flags |= 0x61;
        Struct_1410809a0_cur* cur = (Struct_1410809a0_cur*)(*(void* (**)(void*))(*(char**)source + 0x10))(source);  // src: GUESS (medium)
        Struct_1410809a0_found* found = 0;  // src: GUESS (medium)
        if (cur) {
            while ((char*)cur != g_bhkClosestHit_SelectCandidate_data_2) {
                cur = (Struct_1410809a0_cur*)cur->next;
                if (!cur)
                    goto LABEL_7;
            }
            found = (Struct_1410809a0_found*)source;
        } else {
        LABEL_7:
            found = 0;
        }
        if (found) {
            *(unsigned int*)&self->heirGain = found->heirGain;
            *(unsigned int*)&self->velGain = found->velGain;
            *(unsigned long long*)&this->storedWorld = found->world;
            this->forceAddCount = found->forceAddCount;
            this->prevType = found->type;
        } else {
            *(unsigned int*)&self->heirGain = 0x3F800000u;
            *(unsigned int*)&self->velGain = 0x3F800000u;
            this->prevType = 4;
        }
        bhkSimpleShapePhantom* prevRef = (bhkSimpleShapePhantom*)((Struct_1410809a0_source*)source)->body;  // src: GUESS (low)
        if (prevRef)
            _InterlockedIncrement((long*)&prevRef->_refCount);
        bhkNiCollisionObject_SetWorldObject(source, 0);
        NiAVObject* owner = (NiAVObject*)((Struct_1410809a0_source*)source)->sceneObject;  // src: GUESS (low)
        NiCollisionObject* oldHolder = owner->collisionObject;  // src: GUESS (low)
        if ((char*)oldHolder != (char*)self) {
            _InterlockedIncrement((long*)&(*(unsigned char(*)[16])(&self->_refCount)));
            owner->collisionObject = self;
            if (oldHolder) {
                if (_InterlockedExchangeAdd((long*)&oldHolder->_refCount, -1) == 1)
                    ((NiRefObject*)oldHolder)->DeleteThis();
            }
        }
        NiCollisionObject* holder = owner->collisionObject;  // src: GUESS (low)
        if (holder && (char*)holder->sceneObject != (char*)owner)
            holder->SetSceneGraphObject(owner);
        self->SetBody(prevRef);
        WeaponObject_UpdateConstraints((char*)self, true, flags, ctxA, ctxB, updateFlag);
        bhkRefObject* collObj = (bhkRefObject*)bhkCollisionObject_func(self);  // src: GUESS (medium) (bhkCollisionObject::func)
        if (collObj) {
            Struct_1410809a0_refObj* refObj = (Struct_1410809a0_refObj*)*(char**)&collObj->referencedObject;  // src: GUESS (low)
            int layerIndex = refObj ? (int)refObj->motionType : 5;  // src: GUESS (low)
            if (IsDynamicMotionType(&layerIndex)) {
                this->prevType = 1;
                *(unsigned long long*)&(*(unsigned int*)&self->heirGain) = 0;
            }
        }
        if (prevRef && _InterlockedExchangeAdd((long*)&prevRef->_refCount, -1) == 1)
            prevRef->DeleteThis();
    }
    return tagScope.old;
}

// sub_14108c8e0  name: bhkBlendCollisionObject::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_14108c8e0: clones a bhkBlendCollisionObject instance
void* bhkBlendCollisionObject::CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */) {
    SKD_FN(14108c8e0);
    TagScope_14108c8e0 scope(0x45);  // this: GUESS (low)
    BlendCollisionObj* obj = new BlendCollisionObj();  // this: GUESS (medium)
    bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50((__int64)this, (__int64)obj, (__int64)cloning);
    ((Struct_14108c8e0_obj*)obj)->velGain = this->velGain;
    ((Struct_14108c8e0_obj*)obj)->heirGain = this->heirGain;
    ((Struct_14108c8e0_obj*)obj)->storedWorld = (uint64_t)this->storedWorld;
    return obj;
}

// sub_14108ca40  name: bhkBlendCollisionObject::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_14108ca40: call sub_14105cd60, then two indirect writes via *(a2+0x298) accumulating into +8; returns second result
int bhkBlendCollisionObject::SaveBinary_14108ca40(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14108ca40);
    bhkCollisionObject_LoadBinary((char*)this, (char*)stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int byteCount = 4;  // src: GUESS (medium)
    // the function pointer stored at +0x10 (_readFn) is called with the stream as first argument
    int written = ((int (*)(char*, char*, int, int*, int))binStream->_readFn)((char*)binStream, (char*)&this->heirGain, 4, &byteCount, 1);  // src: GUESS (medium)
    byteCount = 4;
    binStream->_absoluteCurrentPos += written;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (low)
    int writtenSecond = ((int (*)(char*, char*, int, int*, int))binStream2->_readFn)((char*)binStream2, (char*)&this->velGain, 4, &byteCount, 1);  // src: GUESS (medium)
    binStream2->_absoluteCurrentPos += writtenSecond;
    return writtenSecond;  // src: GUESS (low)
}

// sub_14108cad0  name: bhkBlendCollisionObject::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 103 of 107 other functions with a known name in this slot have it)
unsigned int bhkBlendCollisionObject::LinkObject(BSStream* initArg /* src: GUESS (low) */) {
    SKD_FN(14108cad0);
    bhkCollisionObject_LinkObject((char*)this, initArg);
    bhkWorldObject* bodyRef = this->body;  // src: GUESS (medium)
    unsigned long long key = 0;  // src: GUESS (low)
    *(unsigned short*)&this->flags |= 0x28;  // 16-bit RMW on flags, kept as-is
    unsigned long long refObj = (unsigned long long)bodyRef->referencedObject;
    if (refObj && refObj != 0xFFFFFFFFFFFFFFE0ULL)
        key = ((hkpWorldObject*)refObj)->collidable.broadPhaseHandle.collisionFilterInfo;
    unsigned int index = (key >> 8) & 0x1F;  // src: GUESS (low)
    *(unsigned int*)&this->heirGain = ((Struct_14108cad0_DAT_1420d2260_el*)g_bhkBlendCollisionObject_LinkObject_data)[(unsigned long long)index].heirGain;
    unsigned int tableHi = ((Struct_14108cad0_DAT_1420d2260_el*)g_bhkBlendCollisionObject_LinkObject_data)[(unsigned long long)index].velGain;  // src: GUESS (low)
    *(unsigned int*)&this->velGain = tableHi;
    return tableHi;  // src: GUESS (low)
}

// sub_14108cb40  name: bhkBlendCollisionObject::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14108cb40: calls sub_14105cd90, then two vtable+0x18 writes into a2->0x2A0 object, accumulating counts at +8.
int bhkBlendCollisionObject::Save(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(14108cb40);
    bhkCollisionObject_SaveBinary((char*)this, (char*)ctx);
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (low)
    int written = (((int (*)(void*, void*, int, int*, int))stream->_writeFn))(stream, &this->heirGain, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&stream->_absoluteCurrentPos += written;
    NiBinaryStream* stream2 = ctx->oStr;  // src: GUESS (medium)
    int written2 = (((int (*)(void*, void*, int, int*, int))stream2->_writeFn))(stream2, &this->velGain, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&stream2->_absoluteCurrentPos += written2;
    return written2;  // src: GUESS (low)
}

// sub_14108cbd0  name: bhkBlendCollisionObject::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// sub_14108cbd0: calls sub_14106ad70((bhkNiCollisionObject*)a, b); if true, compares float fields at +0x2c and +0x28 of both objects.
char bhkBlendCollisionObject::IsEqual(bhkBlendCollisionObject* other /* src: GUESS (medium) */) {
    SKD_FN(14108cbd0);
    char equal;  // src: GUESS (medium)
    equal = this->bhkNiCollisionObject::IsEqual(other);  // src: GUESS (low)
    if (equal) {
        // compare unk2C first, then bail out if unk28 differs
        equal = this->velGain == other->velGain;
        if (this->heirGain != other->heirGain)
            return 0;
    }
    return equal;  // src: GUESS (low)
}

// sub_14108cd60  name: bhkBlendCollisionObject::bhkBlendCollisionObject  // src: GUESS (confidence: high) (constructs the bhkCollisionObject base, sets the vtable and the default gains and counts the instance)
// sub_14108cd60: bhkBlendCollisionObject ctor (base ctor call, vptr set, field init, returns this)
bhkBlendCollisionObject* bhkBlendCollisionObject::Construct_14108cd60(NiNode* ctorArg /* src: GUESS (low) */) {
    SKD_FN(14108cd60);
    this->Construct_14106ae10(ctorArg);  // src: GUESS (low)
    (*(const bhkBlendCollisionObject_vtbl**)this) = (const bhkBlendCollisionObject_vtbl*)bhkBlendCollisionObject_vftable;
    ++g_bhkBlendCollisionObject_count;
    // widths of these fields differ from the stored values, so the raw casts are kept
    *(int*)&this->heirGain = 0;
    this->storedWorld = nullptr;
    this->forceAddCount = 0;
    *(unsigned short*)&this->flags &= 0xfeff;
    this->velGain = 1.0f;
    this->prevType = 8;
    return this;  // src: GUESS (low)
}

// sub_14108cdd0  name: bhkBlendCollisionObject::hktoNiTransform  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14108cdd0: bhkBlendCollisionObject update (a1 = object). Decides from the blend factor (a1+0x28), the
// per-thread mode word (TLS +0x9e8) and the flags whether to switch the collision-object mode (a1+0x30), and, when
// the object is blended, interpolates the rigid body's pose between its Havok transform and the scene transform
// (rotation via quaternion slerp, translation lerp), writes the result back into the NiNode-side transform at
// body+0x7c.. and drives the body towards it with sub_141059430.
void bhkBlendCollisionObject::Update() {
    SKD_FN(14108cdd0);
    NiAVObject* scene = this->sceneObject;  // src: GUESS (low)
    bhkWorldObject* node = this->body;
    float step = g_UpdateSimulationTimeStep_float_2;  // src: GUESS (low)

    // body = node if node is kind-of the RTTI at DAT_143337678, else null
    bhkRigidBody* body = 0;
    int mode = 0;
    if (node) {
        Struct_14108cdd0_rtti* rtti = (Struct_14108cdd0_rtti*)(char*)node->GetRTTI();
        bool kind = false;
        while (rtti) {
            if ((char*)rtti == bhkRigidBody_ms_RTTI) {
                kind = true;
                break;
            }
            rtti = (Struct_14108cdd0_rtti*)rtti->next;
        }
        if (kind)
            body = (bhkRigidBody*)node;
    }

    float blend = this->heirGain;
    unsigned char hasFlag = ((Struct_14108cdd0_this*)this)->flags & 1;
    int newState = 1;
    float one = kFloat_1_copy10;
    int* tls = &boot_tls9e8;

    if (!(blend < 0.0f || blend > 0.0f)) {
        if (*tls == 1) {
            scene->UpdateWorldLoc();  // src: GUESS (low)
            return;
        }
        float f2c = this->velGain;
        if (!(f2c < 0.0f || f2c > 0.0f))
            mode = 1;
        else if (hasFlag)
            mode = 1;
    } else {
        if (!(blend < 1.0f || blend > 1.0f)) {
            newState = 4;
            mode = (*tls != 2) ? 1 : 0;
            mode += 1;
        } else {
            mode = (*tls == 2) ? 1 : 0;
        }
    }

    unsigned char changed = 0;
    int cur = this->prevType;
    if (cur != newState) {
        if (cur == 4) {
            this->NitohkTransform();
        } else if (body) {
            body->SetLinearVelocity(kVec4_Zero_copy2);
            body->SetAngularVelocity(kVec4_Zero_copy2);
        }
        this->bhkCollisionObject::SetMotionType(newState, body, false);
        this->prevType = newState;
        changed = 1;
    }

    if (mode != 0) {
        int m = mode - 1;
        if (m == 0)
            this->bhkCollisionObject::hktoNiTransform();
        else if (m == 1)
            this->NitohkTransform();
    } else {
        scene->UpdateWorldLoc();  // src: GUESS (low)

        float K = kFloat_0p0142875;
        __declspec(align(16)) float rot[12];
        rot[0] = scene->world.rotate.entry[0][0];
        rot[1] = scene->world.rotate.entry[1][0];
        rot[2] = scene->world.rotate.entry[2][0];
        rot[3] = 0.0f;
        rot[4] = scene->world.rotate.entry[0][1];
        rot[5] = scene->world.rotate.entry[1][1];
        rot[6] = scene->world.rotate.entry[2][1];
        rot[7] = 0.0f;
        rot[8] = scene->world.rotate.entry[0][2];
        rot[9] = scene->world.rotate.entry[1][2];
        rot[10] = scene->world.rotate.entry[2][2];
        rot[11] = 0.0f;
        float vx = scene->world.translate.x * K;  // src: GUESS (low)
        float vy = scene->world.translate.y * K;  // src: GUESS (low)
        float vz = scene->world.translate.z * K;  // src: GUESS (low)

        __declspec(align(16)) __m128 bodyQuat;  // quaternion of the body rotation
        hkQuaternion_set((unsigned*)&bodyQuat, rot);

        __declspec(align(16)) __m128 bodyPos;
        __declspec(align(16)) __m128 bodyRot;
        body->GetPosition((void*)&bodyPos);
        body->GetRotation((void*)&bodyRot);

        __m128 sceneOffset = _mm_set_ps(0.0f, vz, vy, vx);
        float t = this->heirGain;
        __m128 tb = _mm_set1_ps(t);
        __m128 oneMinus = _mm_sub_ps(*(const __m128*)kVec4_1_copy2, tb);
        __declspec(align(16)) __m128 blendedPos = _mm_add_ps(_mm_mul_ps(oneMinus, bodyPos), _mm_mul_ps(sceneOffset, tb));

        __declspec(align(16)) __m128 blendedQuat;
        hkQuaternion_setSlerp(&blendedQuat, &bodyRot, &bodyQuat, t);

        // normalise the interpolated quaternion (rsqrtss + one Newton step)
        __m128 sq = _mm_mul_ps(blendedQuat, blendedQuat);
        __m128 partialSum = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
        __m128 totalSum = _mm_add_ps(_mm_shuffle_ps(partialSum, partialSum, 0xB1), partialSum);
        __m128 xb = _mm_shuffle_ps(totalSum, totalSum, 0);
        __m128 mask = _mm_cmpeq_ss(xb, _mm_setzero_ps());
        float xs = _mm_cvtss_f32(xb);
        float rr = _mm_cvtss_f32(_mm_rsqrt_ss(xb));
        float res = (kFloat_0p5_copy3 * rr) * (kFloat_3_copy2 - (xs * rr) * rr);
        __m128 nv = _mm_andnot_ps(mask, _mm_set_ss(res));

        __m128 vsel = hasFlag ? blendedPos : sceneOffset;
        blendedQuat = _mm_mul_ps(blendedQuat, _mm_shuffle_ps(nv, nv, 0));

        __declspec(align(16)) __m128 m[3];
        hkRotation_set((float*)m, (const float*)&blendedQuat);
        __m128 matRowX = m[0], m1 = m[1], m2 = m[2];

        scene->world.rotate.entry[1][0] = _mm_cvtss_f32(_mm_shuffle_ps(matRowX, matRowX, 0x55));
        scene->world.rotate.entry[0][0] = _mm_cvtss_f32(matRowX);
        scene->world.rotate.entry[1][1] = _mm_cvtss_f32(_mm_shuffle_ps(m1, m1, 0x55));
        scene->world.rotate.entry[0][1] = _mm_cvtss_f32(m1);
        scene->world.rotate.entry[2][0] = _mm_cvtss_f32(_mm_shuffle_ps(matRowX, matRowX, 0xAA));
        scene->world.rotate.entry[2][1] = _mm_cvtss_f32(_mm_shuffle_ps(m1, m1, 0xAA));
        scene->world.rotate.entry[0][2] = _mm_cvtss_f32(m2);
        scene->world.rotate.entry[1][2] = _mm_cvtss_f32(_mm_shuffle_ps(m2, m2, 0x55));
        scene->world.rotate.entry[2][2] = _mm_cvtss_f32(_mm_shuffle_ps(m2, m2, 0xAA));
        float unitScale = kFloat_69p99125;
        scene->world.translate.x = _mm_cvtss_f32(vsel) * unitScale;
        scene->world.translate.y = _mm_cvtss_f32(_mm_shuffle_ps(vsel, vsel, 0x55)) * unitScale;
        scene->world.translate.z = _mm_cvtss_f32(_mm_shuffle_ps(vsel, vsel, 0xAA)) * unitScale;

        if (*tls == 0)
            bhkNiCollisionObject_SetTransform(this, (char*)&scene->world);  // src: GUESS (low)

        float invStep = one;
        float absv5 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(step), *(const __m128*)kMask_AllA));
        if (absv5 > kFloat_0p0001)
            invStep = one / step;
        float keyframeGain = one;
        if (!hasFlag)
            keyframeGain = this->velGain;
        bhkRigidBody_ApplyKeyframe((char*)body, &blendedPos, &blendedQuat, invStep, keyframeGain);
    }

    if (changed) {
        bhkWorldM* owner = this->storedWorld;
        if (owner) {
            if (owner->addBatchDepth == 0)
                sub_14108d610(this);
        }
    }
}

// sub_14108d310  name: bhkBlendCollisionObject::UpdateWorldData  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x26 of NiCollisionObject; the LE vtable of the class has 45 slots, here 49; between two slots with known names the same number is open, and this is the function there)
// sub_14108d310: update flags word at +0x18 from a2->+4 bit 13, then TLS-gated dispatch (vcall/callee/clear bit 6).
void bhkBlendCollisionObject::UpdateWorldData(char* src /* src: GUESS (low) */) {
    SKD_FN(14108d310);
    // Bit 0x20 of the flags word mirrors bit 0x2000 of the source word.
    unsigned short flagsWord = *(unsigned short*)&this->flags;  // src: GUESS (medium)
    unsigned short setFlags = flagsWord | 0x20;  // src: GUESS (medium)
    unsigned short clearFlags = flagsWord & 0xFFDF;  // src: GUESS (medium)
    if ((((Struct_14108d310_src*)src)->flags & 0x2000) == 0)
        setFlags = clearFlags;
    *(unsigned short*)&this->flags = setFlags;
    if ((setFlags & 0x80) == 0)
        goto L15;
    {
        // Per-thread state block, fetched from the TLS array via the gs: segment.
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        if (tls->syncMode == 3)
            return;
        Struct_14108d310_owner* owner = (Struct_14108d310_owner*)bhkCollisionObject_func(this);  // src: GUESS (medium)
        if (owner) {
            if (owner->flags & 0x40)
                goto L15;
        }
        unsigned short flagsNow = *(unsigned short*)&this->flags;  // src: GUESS (medium)
        if (flagsNow & 0x40) {
            if (tls->syncMode != 2) {
                this->bhkCollisionObject::NitohkTransform();
                *(unsigned short*)&this->flags = *(unsigned short*)&this->flags & 0xFFBF;
                return;
            }
            goto L15;
        }
        if ((flagsNow & 1) == 0)
            goto L15;
        if (owner)
            goto vcall;
        if (1.0f > this->heirGain)
            goto vcall;
        if (this->prevType == 1)
            goto vcall;
        return;
    vcall:
        this->hktoNiTransform();
        return;
    }
L15: {
    // Refresh the scene object's world transform when one is attached.
    NiAVObject* sceneObj = this->sceneObject;  // src: GUESS (medium)
    if (sceneObj)
        sceneObj->UpdateWorldLoc();
}
}

// sub_14108d430  name: bhkBlendCollisionObject::SetMotionType  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2e of bhkNiCollisionObject; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14108d430: vtable-walk lookup of a node, float pair update at +0x28/+0x2C, flag-byte result.
char bhkBlendCollisionObject::SetMotionType(int state /* src: GUESS (low) */, char* head /* src: GUESS (low) */, char refresh /* src: GUESS (low) */) {
    SKD_FN(14108d430);
    bhkRigidBody* node;  // src: GUESS (medium)
    Struct_14108d430_cur* cur;  // src: GUESS (medium)
    char found;  // src: GUESS (medium)
    float val28;  // src: GUESS (low)
    float val2C;  // src: GUESS (low)
    char result;  // src: GUESS (medium)
    // head is a node list: walk it via vtable slot 2 and next pointers until DAT_143337678 is found.
    if (head) {
        cur = (Struct_14108d430_cur*)((bhkWorldObject*)head)->GetRTTI();
        if (cur) {
            while ((char*)cur != bhkRigidBody_ms_RTTI) {
                cur = (Struct_14108d430_cur*)cur->next;
                if (!cur)
                    goto L6;
            }
            found = 1;
        } else {
        L6:
            found = 0;
        }
        node = 0;
        if (found)
            node = (bhkRigidBody*)head;
    } else {
        node = 0;
    }
    if (IsDynamicMotionType(&state))
        val28 = 0.0f;
    else
        val28 = kFloat_1_copy10;
    val2C = val28;
    if ((char*)node || (node = (bhkRigidBody*)(char*)bhkCollisionObject_func(this)) != 0) {
        if (refresh) {
            bhkRigidBody_SetActive((char*)node, 1);
        }
        if (!bhkRigidBody_SetMotionType((char*)node, state) && IsDynamicMotionType(&state)) {
            val28 = kFloat_1_copy10;
            val2C = kFloat_1_copy10;
        }
    }
    result = state;
    this->velGain = val2C;
    this->heirGain = val28;
    // State change: result is taken from flag bit 0x40 on this (then on node) before falling back to Shutdown.
    if (this->prevType != state) {
        result = (unsigned char)*(char*)&this->flags >> 6;
        if ((*(char*)&this->flags & 0x40) == 0) {
            result = (unsigned char)*(char*)&node->world >> 6;
            if ((*(char*)&node->world & 0x40) == 0)
                result = bhkBlendCollisionObject_ForceUpdateWorldData(this);
        }
    }
    return result;
}

// sub_14108d930  name: bhkBlendCollisionObject::~bhkBlendCollisionObject  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkBlendCollisionObject, by order between named slots)
// bhkBlendCollisionObject scalar deleting dtor: reset vptr, --counter, base dtor, optional free(this, 0x48).
bhkBlendCollisionObject* bhkBlendCollisionObject::DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */) {
    SKD_FN(14108d930);
    (*(void**)this) = bhkBlendCollisionObject_vftable;
    --g_bhkBlendCollisionObject_count;
    this->Destruct();  // src: GUESS (low)
    // bit 0 of the deleting-dtor flags requests operator delete of the 0x48-byte object
    if (shouldFree & 1)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}

// sub_14108d570  name: bhkBlendCollisionObject::ForceUpdateWorldData  // src: LE_MAP (?ForceUpdateWorldData@bhkBlendCollisionObject@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.4)
// Flag-gated object release: TLS state check, optional vfunc/teardown dispatch, then tail-call sub_140eec1a0 on member +0x10.
void bhkBlendCollisionObject::ForceUpdateWorldData() {
    SKD_FN(14108d570);
    bhkNiCollisionObject* self = (bhkNiCollisionObject*)this;
    // flags is read as a 16-bit value at +0x18; keep the narrow load
    unsigned short flagBits = *(unsigned short*)&self->flags;  // src: GUESS (medium)
    if (flagBits & 0x80) {
        // per-thread state block, indexed by a global TLS slot
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        unsigned int tlsState = tlsBlock->syncMode;  // src: GUESS (medium)
        if (tlsState == 3)
            return;
        if (flagBits & 0x40) {
            if (tlsState != 2) {
                bhkCollisionObject_NitohkTransform((long long)self);
                *(unsigned short*)&self->flags &= (unsigned short)0xffbf;
                return;
            }
        } else if (flagBits & 1) {
            self->hktoNiTransform();
            return;
        }
    }
    // tail release of the scene object
    NiAVObject* sceneObj = self->sceneObject;  // src: GUESS (high)
    if (sceneObj)
        sceneObj->UpdateWorldLoc();
}

// sub_14108cc30  name: bhkBlendCollisionObject::Create  // src: GUESS (confidence: medium) (allocates 0x48 bytes, runs base ctor sub_14106add0, sets vtable, returns object or null)
// sub_14108cc30: allocate and construct a bhkBlendCollisionObject (0x48 bytes) under a TLS tag scope; returns it or null.
// static
bhkBlendCollisionObject* bhkBlendCollisionObject::Create() {
    SKD_FN(14108cc30);
    try {
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        unsigned savedTlsValue = tlsBlock->memContext;  // src: GUESS (medium)  // saved so it can be restored below
        tlsBlock->memContext = 0x45;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        bhkBlendCollisionObject* blendObj = (bhkBlendCollisionObject*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (high)
        if (blendObj) {
            blendObj->Construct_14106add0();  // src: GUESS (low)
            (*(void**)blendObj) = bhkBlendCollisionObject_vftable;
            ++g_bhkBlendCollisionObject_count;
            *(int*)&blendObj->heirGain = 0;
            blendObj->velGain = 1.0f;
            blendObj->prevType = 8;
            blendObj->storedWorld = nullptr;
            blendObj->forceAddCount = 0;
            *(unsigned short*)&blendObj->flags &= 0xfeff;  // clears flag bit 0x100
        } else {
            blendObj = nullptr;
        }
        tlsBlock->memContext = savedTlsValue;
        return blendObj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14108d610  name: bhkBlendCollisionObject::UpdateAddedToWorld  // src: LE_MAP (?UpdateAddedToWorld@bhkBlendCollisionObject@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 2.1 above the next one)
void bhkBlendCollisionObject::UpdateAddedToWorld() {
    SKD_FN(14108d610);
    bhkWorldObject* body = this->body;
    if (body) {
        Struct_14108d610_rtti* rtti = (Struct_14108d610_rtti*)body->GetRTTI();  // src: GUESS (medium)
        bool isDerived;  // src: GUESS (medium)
        if (rtti) {
            // walk the RTTI parent chain looking for the wanted class
            while ((char*)rtti != bhkRigidBody_ms_RTTI) {
                rtti = (Struct_14108d610_rtti*)rtti->next;
                if (!rtti)
                    goto L5;
            }
            isDerived = true;
        } else {
        L5:
            isDerived = false;
        }
        int typeFlags = 0;  // src: GUESS (low)
        bhkWorldObject* target = 0;  // src: GUESS (medium)
        if (isDerived)
            target = body;
        if (target) {
            hkReferencedObject* referenced = target->referencedObject;  // src: GUESS (low)
            if (referenced && (unsigned long long)referenced != 0xFFFFFFFFFFFFFFE0ull)
                typeFlags = ((Struct_14108d610_referenced*)referenced)->collisionFilterInfo;
            int kind = typeFlags & 0x7F;  // src: GUESS (low)
            if (kind == 8 || (unsigned)(kind - 0x20) <= 1) {
                // world pointer is passed in rdx in retail
                if (bhkWorld* world = (bhkWorld*)this->storedWorld)  // src: GUESS (medium)
                    target->MoveToWorld(world);
            }
        }
    }
}

// sub_14108d780  name: bhkBlendCollisionObject::SynchronizeMotionType  // src: LE_MAP (?SynchronizeMotionType@bhkBlendCollisionObject@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 2.9 above the next one)
// sub_14108d780: conditional dispatch on the object at [this+0x20] and type code [this+0x30].
void bhkBlendCollisionObject::SynchronizeMotionType() {
    SKD_FN(14108d780);
    bhkWorldObject* body = this->body;  // src: GUESS (high) (this->body is the object at +0x20)
    if (!body)
        return;
    Struct_14108d780_rtti* rtti = (Struct_14108d780_rtti*)body->GetRTTI();  // src: GUESS (medium) (GetRTTI result walked as a chain)
    char isMatch;  // src: GUESS (medium) (set when the RTTI chain contains DAT_143337678)
    // walk the RTTI parent chain (+8) looking for the target type
    if (rtti) {
        while ((char*)rtti != bhkRigidBody_ms_RTTI) {
            rtti = (Struct_14108d780_rtti*)rtti->next;
            if (!rtti)
                goto LABEL_5;
        }
        isMatch = 1;
    } else {
    LABEL_5:
        isMatch = 0;
    }
    {
        bhkWorldObject* target = 0;  // src: GUESS (medium) (object that passed the RTTI check)
        if (isMatch)
            target = body;
        if (target) {
            int typeCode = this->prevType;  // src: GUESS (medium) (type code at +0x30)
            if (typeCode == 4) {
                hkReferencedObject* ref = target->referencedObject;  // src: GUESS (medium) (referenced object at +0x10)
                if (ref && *((unsigned char*)((Struct_14108d780_ref*)ref)->motionType) == (unsigned char)typeCode)
                    return;
                ((char (*)(bhkRefObject* p, int v))bhkRigidBody_SetMotionType)(target, typeCode);
                return;
            }
            if (typeCode == 1) {
                hkReferencedObject* ref = target->referencedObject;  // src: GUESS (medium) (referenced object at +0x10)
                if (!ref || (unsigned char)(*((unsigned char*)((Struct_14108d780_ref*)ref)->motionType) - 4) <= 1u) {
                    ((char (*)(bhkRefObject* p, int v))bhkRigidBody_SetMotionType)(target, typeCode);
                    return;
                }
            }
        }
    }
}
