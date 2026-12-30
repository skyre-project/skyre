// Projectile__ImpactData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile__ImpactData.h
#include "types/Projectile__ImpactData.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiNode.h"
#include "types/BGSMaterialType.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include <windows.h>
#include "types/Actor.h"

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct NiNode;
namespace {
// Struct_1407f6c80_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f6c80_refObj_2 {
    unsigned char _pad_0[0x20];
    void* handleRef;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f6c80_refObj_2) == 0x28, "Struct_1407f6c80_refObj_2 layout");
}
namespace {
// Struct_1407f6c80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f6c80_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f6c80_unk20) == 0x10, "Struct_1407f6c80_unk20 layout");
}
namespace {
// Struct_1407f6c80_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f6c80_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    long unk28;                         // 28
};
static_assert(sizeof(Struct_1407f6c80_refObj) == 0x30, "Struct_1407f6c80_refObj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" int GetHavokWorldObjectCountInSceneGraph(NiNode* p);  // 140223e00
extern "C" unsigned int GetHavokWorldObjectIndexInSceneGraph(NiNode* p, unsigned long long q);  // 140223e40
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e63d8[];
namespace {
// Struct_1407f6f80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f6f80_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x1F0];        // 190  src: SHAPE (embedded object: address only)
    unsigned char unk380[0x8];          // 380  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407f6f80_unk00) == 0x388, "Struct_1407f6f80_unk00 layout");
}
// Opaque_1407f6f80_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407f6f80_child;
namespace {
// Struct_1407f6f80_worldObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f6f80_worldObj {
    Struct_1407f6f80_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned int count;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1407f6f80_worldObj) == 0x18, "Struct_1407f6f80_worldObj layout");
}
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" long long GetHavokWorldObjectByIndexInSceneGraph(NiNode* obj, int id);  // 140223e90
extern "C" char DAT_141943120[];
namespace {
struct RefGuard {
    char* p;
    // releases the ref-counted object when the scope ends
    ~RefGuard() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" NiNode* Actor_GetClosestBone(void* ref, void* self, void* vec);  // 140697030
// 140697030
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_1407f6c80  name: Projectile::ImpactData::SaveGame  // src: LE_MAP (?SaveGame@ImpactData@Projectile@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407f6c80: serialize object fields, resolve ref-counted sub-object, release it.
void Projectile__ImpactData::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1407f6c80);
    Projectile__ImpactData* self /* src: GUESS (medium) */ = this;
    TESObjectREFR* refPtr = 0;  // src: GUESS (medium) out-handle filled by sub_14017ebe0
    TESObjectREFR* refObj;  // src: GUESS (medium) same ref-counted object as refPtr
    stream->SaveDataEndian(self, 0xCu);
    stream->SaveDataEndian(&self->normal, 0xCu);
    stream->WriteTag3((unsigned long long)self->materialType);
    stream->SaveDataEndian(&self->damageLimb, 4u);
    stream->SaveDataEndian(&self->isProcessed, 1u);
    *(unsigned*)&self->targetWorldObjectCount = 0;
    refPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&self->collidee, &refPtr);
    refObj = refPtr;
    if (refPtr && self->colObj) {
        // resolve keys through the object's vtable slot 0x380
        NiNode* keyA = (NiNode*)refPtr->Get3D2();  // src: GUESS (low)
        self->targetWorldObjectCount = GetHavokWorldObjectCountInSceneGraph(keyA);
        NiNode* keyB = (NiNode*)refObj->Get3D2();  // src: GUESS (low)
        self->targetWorldObjectIndex = GetHavokWorldObjectIndexInSceneGraph(keyB, (unsigned long long)self->colObj);
    }
    stream->SaveDataEndian(&self->targetWorldObjectCount, 2u);
    stream->SaveDataEndian(&self->targetWorldObjectIndex, 2u);
    stream->WriteTag3((unsigned long long)refObj);
    stream->SaveDataEndian(&self->collisionLayer, 4u);
    stream->SaveDataEndian(&self->resultOverride, 4u);
    stream->SaveDataEndian(&self->isSpellCast, 1u);
    if (refObj) {
        // release reference; destroy when the low 10 bits of the new count are zero
        unsigned refCountAfter = _InterlockedExchangeAdd(&*(long*)&refObj->_refCount, -1) - 1;  // src: GUESS (medium)
        if ((refCountAfter & 0x3FF) == 0)
            ((BSHandleRefObject*)&(((Struct_1407f6c80_refObj_2*)refObj)->handleRef))->DeleteThis();
    }
}

// sub_1407f6e50  name: Projectile::ImpactData::LoadGame  // src: FO4_PDB (order: between 1407f5090 and 1407f7530; bytes alike, no other candidate close, callees or strings agree; FO4 size 378, here 294)
// sub_1407f6e50: reads a record (u32 key, sub-fields at +0x0C..+0x49) from stream a2 into object a1; stores a dynamic_cast'd form pointer at +0x28.
void Projectile__ImpactData::LoadGame(BGSLoadGameBuffer* loadStream /* src: GUESS (high) */) {
    SKD_FN(1407f6e50);
    Projectile__ImpactData* record /* src: GUESS (high) */ = this;
    unsigned formKey;  // src: GUESS (medium)
    // BGSLoadGameBuffer::LoadDataEndian: 
    loadStream->LoadDataEndian(&record->location, 0xCu);
    loadStream->LoadDataEndian(&record->normal, 0xCu);
    formKey = 0;
    // BGSLoadGameBuffer::LoadFormID
    loadStream->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    record->materialType = (BGSMaterialType*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSMaterialType_TypeDescriptor, 0);
    loadStream->LoadDataEndian(&record->damageLimb, 4u);
    loadStream->LoadDataEndian(&record->isProcessed, 1u);
    loadStream->LoadDataEndian(&record->targetWorldObjectCount, 2u);
    loadStream->LoadDataEndian(&record->targetWorldObjectIndex, 2u);
    // LoadGame_ReadRefHandle
    loadStream->LoadFormID_14017a940(&record->collidee);
    loadStream->LoadDataEndian(&record->collisionLayer, 4u);
    loadStream->LoadDataEndian(&record->resultOverride, 4u);
    loadStream->LoadDataEndian(&record->isSpellCast, 1u);
}

// sub_1407f6f80  name: Projectile::ImpactData::FinishLoadGame  // src: FO4_PDB (?FinishLoadGame@ImpactData@Projectile@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1407f6f80: resolve ref-counted world object, update self+0x20 or log count change, release ref.
void Projectile__ImpactData::FinishLoadGame() {
    SKD_FN(1407f6f80);
    Projectile__ImpactData* self = this;
    if (self->targetWorldObjectCount && self->targetWorldObjectIndex != -1) {
        char* resolved = 0;  // src: GUESS (medium) output of sub_14017ebe0 at self+0x18
        BSPointerHandleManagerInterface_GetSmartPointer(&self->collidee, &resolved);
        RefGuard resolvedRef = {resolved};  // src: GUESS (high) guard owning resolved, released at scope end
        Struct_1407f6f80_worldObj* worldObj = (Struct_1407f6f80_worldObj*)resolved;  // src: GUESS (medium) same object as resolved
        if (worldObj) {
            short curId = GetHavokWorldObjectCountInSceneGraph((NiNode*)(*(char* (**)(void*))(worldObj->vtbl)->unk380)(worldObj));  // src: GUESS (low) id from vslot 0x380
            unsigned short storedId = self->targetWorldObjectCount;  // src: GUESS (medium) id stored on self
            if (storedId == (unsigned short)curId) {
                unsigned short slotIdx = self->targetWorldObjectIndex;  // src: GUESS (medium) child index stored on self
                if (slotIdx != 0xFFFF) {
                    int childIdx = (short)slotIdx;  // src: GUESS (medium) child index as signed
                    NiNode* root = (NiNode*)(*(char* (**)(void*))(worldObj->vtbl)->unk380)(worldObj);  // src: GUESS (low) root of worldObj
                    Opaque_1407f6f80_child* child = (Opaque_1407f6f80_child*)GetHavokWorldObjectByIndexInSceneGraph(root, childIdx);  // src: GUESS (medium) child looked up by index
                    self->colObj = (hkpWorldObject*)child;
                    if (child)
                        hkReferencedObject_AddReference((char*)child);
                }
            } else {
                unsigned prevCount = worldObj->count;  // src: GUESS (medium) count logged on mismatch
                int curIdArg = curId;  // src: GUESS (medium) current id passed to log
                int storedIdArg = (short)storedId;  // src: GUESS (medium) stored id passed to log
                const char* name = (*(char* (**)(void*))(worldObj->vtbl)->unk190)(worldObj);  // src: GUESS (low) name from vslot 0x190
                SaveGameWarning(str_WorldObjectCountHasChangedOnObjectS08FromITo, name, prevCount, storedIdArg, curIdArg);
            }
        }
    }
}

// sub_1407f70a0  name: Projectile::ImpactData::FindClosestBone  // src: LE_MAP (?FindClosestBone@ImpactData@Projectile@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Looks up a ref, and if its type byte is 0x3E, computes a negated-vector result into a1+0x38, then releases the ref.
int Projectile__ImpactData::FindClosestBone() {
    SKD_FN(1407f70a0);
    Projectile__ImpactData* self /* src: GUESS (medium) */ = this;
    char* refHandle = 0;  // src: GUESS (medium) (out-param of sub_14017ebe0)
    Actor* target = 0;  // src: GUESS (medium) (ref whose type byte is 0x3E)
    char ret = 0;  // src: GUESS (medium) (return value, nonzero when the impact result is valid)
    BSPointerHandleManagerInterface_GetSmartPointer(&self->collidee, &refHandle);
    RefRel g{refHandle};  // src: GUESS (low) (RAII release of refHandle on scope exit)
    Actor* ref = (Actor*)refHandle;  // src: GUESS (medium)
    if (ref) {
        if ((char)ref->formType == 0x3e)  // type byte check
            target = ref;
        if (target) {
            NiNode* resolved = TESObjectREFR_Get3D2(target);  // src: GUESS (low)
            if (resolved) {
                float vec[8];  // src: GUESS (low) (negated xyz components, only the first three are written)
                float negZ = -self->normal.z;  // src: GUESS (low)
                float negY = -self->normal.y;  // src: GUESS (low)
                vec[0] = -self->normal.x;
                vec[1] = negY;
                vec[2] = negZ;
                NiNode* result = Actor_GetClosestBone(target, self, vec);  // src: GUESS (low)
                self->closestBone = result;
                ret = (char)(uintptr_t)result;
            }
        }
    }
    return ret;
}

// sub_1407f7180  name: Projectile::ImpactData::GetMaterialID  // src: FO4_PDB (?GetMaterialID@ImpactData@Projectile@@QEBAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 7.3 above the next one)
unsigned int Projectile__ImpactData::GetMaterialID() {
    SKD_FN(1407f7180);
    if (materialType)
        return materialType->materialID;
    return 0;
}
