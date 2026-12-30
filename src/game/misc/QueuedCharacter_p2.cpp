// QueuedCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedCharacter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with QueuedCharacter.cpp.
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "types/Character.h"
#include "types/BipedAnim.h"
#include "types/TESNPC.h"
#include "types/QueuedReference.h"
#include "types/QueuedCharacter.h"
#include "mem_tag_ref_assign_new_base.h"
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "types/TESRace.h"
#include "types/QueuedFile.h"

namespace {
// Struct_140198db0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140198db0_ref {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140198db0_ref) == 0x1B, "Struct_140198db0_ref layout");
}

namespace {
// Struct_140198db0_qn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140198db0_qn {
    unsigned char _pad_0[0x38];
    int refHandle;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    long long unk40;                    // 40
    long long unk48;                    // 48
};
static_assert(sizeof(Struct_140198db0_qn) == 0x50, "Struct_140198db0_qn layout");
}

namespace {
// Struct_140198db0_refToRelease: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140198db0_refToRelease {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140198db0_refToRelease) == 0x2C, "Struct_140198db0_refToRelease layout");
}

extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" void BipedAnim_dtor(void*);  // 140217d30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char AIProcess_Test3DUpdateFlags(long long, int);  // 140724660
extern "C" void AIProcess_ClearAll3DUpdateFlags(long long);  // 140724640
extern "C" void TESNPC_InitParts(TESNPC*, long long*, void*, unsigned char);  // 1403c2ae0
extern "C" void BipedAnim_QueueBipedParts(long long*, unsigned, long long, QueuedCharacter*);  // 140219e20
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(long long*, void*);  // 1402f60c0
extern "C" void QueuedFile_ctor(long long*, unsigned, QueuedReference*);  // 140fc7900
extern "C" void QueuedFile_QueueMe(void*);  // 140fc7a60
extern "C" void QueuedReference_QueueModels(QueuedReference*);  // 1401939e0
extern "C" char vtbl_1417ef560[];

// sub_140198db0  name: QueuedCharacter::QueueModels  // src: LE_MAP (?QueueModels@QueuedCharacter@@MAEXXZ, matched by vtable slot 0x13 of QueuedCharacter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140198db0 -- finish loading a queued ref (TLS alloc-tag = self+0x18): ensure its DB handle
// exists (create a 0x2778 record, tag 0x68), bind the 3D into the scene with the right culling
// flags (sub_1403c2ae0 / sub_140219e20), optionally enqueue a QueuedHead for a visible head part
// (tag 0x53), then re-resolve for the character post-step (sub_1406d63e0) and chain sub_1401939e0.
void QueuedCharacter::FinishLoad() {
    SKD_FN(140198db0);
    unsigned* tlsTag = &h9_tlsAllocTag;  // src: GUESS (high) (TLS alloc-tag pointer)
    unsigned savedTlsTag = *tlsTag;  // src: GUESS (medium) (value restored at exit)
    *tlsTag = this->context;

    unsigned handle[2];
    handle[0] = this->refHandle;
    long long* ref = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref);
    Struct_140198db0_refToRelease* refToRelease = (Struct_140198db0_refToRelease*)ref;  // src: GUESS (medium) (extra ref released at exit)
    long long* dbHandle = 0;  // src: GUESS (medium) (refcounted DB handle)

    if (ref != 0) {
        TESNPC* npc = (TESNPC*)(*(long long*)&((TESObjectREFR*)ref)->data.objectReference);  // src: GUESS (medium) (base form of the reference)
        s64* qh = ((TESObjectREFR*)ref)->GetBiped2();
        dbHandle = (long long*)(*qh);
        if (dbHandle != 0)
            _InterlockedExchangeAdd((long*)dbHandle, 1);

        if (dbHandle == 0) {
            unsigned previousTag = *tlsTag;
            *tlsTag = 0x68;
            BipedAnim* nd = (BipedAnim*)MMAlloc(0x2778);
            long long* made = 0;
            if (nd != 0)
                made = (long long*)nd->Construct((TESObjectREFR*)ref, 0);
            long long* nv = dbHandle;
            if (made != dbHandle) {
                if (made != 0)
                    _InterlockedExchangeAdd((long*)made, 1);
                nv = made;
                if (dbHandle != 0) {
                    long prev = _InterlockedExchangeAdd((long*)dbHandle, -1);
                    if ((int)prev == 1) {
                        BipedAnim_dtor(dbHandle);
                        operator_delete_sized(dbHandle, 0x2778);
                        nv = made;
                    }
                }
            }
            dbHandle = nv;
            ((TESObjectREFR*)ref)->SetBiped(&dbHandle);
            *tlsTag = previousTag;
        }

        if (dbHandle != 0) {
            unsigned char cullFlag = 0;  // src: GUESS (medium) (culling flags for scene bind)
            Character* character = (Character*)((((Struct_140198db0_ref*)ref)->formType == '>') ? ref : 0);  // src: GUESS (medium) (character-type ref)
            if (character->parentCell != nullptr && ((character->parentCell->formFlags >> 0xd) & 1) != 0 &&
                character->Get3D2() == nullptr) {
                if (character->UpdateSkyCellSkin() != 0)
                    cullFlag = 1;
            }
            if (character->currentProcess != nullptr && AIProcess_Test3DUpdateFlags((long long)character->currentProcess, 0x40) != 0)
                cullFlag = 1;

            TESNPC_InitParts(npc, ref, &dbHandle, cullFlag);
            BipedAnim_QueueBipedParts(dbHandle, (this->taskKey >> 0x10) & 0xff, (unsigned long long)&this->queuedHelmet, this);

            if (character->currentProcess != nullptr && AIProcess_Test3DUpdateFlags((long long)character->currentProcess, 0x20) == 0)
                AIProcess_ClearAll3DUpdateFlags((long long)character->currentProcess);

            if (((npc->race->data.flags >> 1) & 1) != 0 &&
                ((TESObjectREFR*)ref)->GetFaceNodeSkinned() == nullptr) {
                unsigned keyv = (this->taskKey >> 0x10) & 0xff;
                char buf70[8];
                unsigned* pk = TESObjectREFR_GetHandle_f60c0(ref, buf70);
                unsigned savedHeadTag = *tlsTag;
                *tlsTag = 0x53;
                long long* qn = (long long*)MMAlloc(0x50);
                long long* headFile = 0;
                if (qn != 0) {
                    int kv = *pk;
                    QueuedFile_ctor(qn, keyv, this);
                    qn[0] = (long long)vtbl_1417ef560;
                    ((Struct_140198db0_qn*)qn)->refHandle = kv;
                    ((Struct_140198db0_qn*)qn)->unk40 = 0;
                    ((Struct_140198db0_qn*)qn)->unk48 = 0;
                    headFile = qn;
                }
                if (headFile != 0)
                    _InterlockedExchangeAdd((long*)&((QueuedFile*)headFile)->refCount, 1);
                QueuedFile_QueueMe(headFile);
                long long* oldq = (long long*)this->queuedHead;
                if (oldq != headFile) {
                    if (headFile != 0)
                        _InterlockedExchangeAdd((long*)&((QueuedFile*)headFile)->refCount, 1);
                    this->queuedHead = headFile;
                    if (oldq != 0) {
                        long prev = _InterlockedExchangeAdd((long*)(oldq + 1), -1);
                        if ((int)prev == 1)
                            ((PolymorphicObject*)oldq)->DeletingDtor(1);
                    }
                }
                if (headFile != 0) {
                    long prev = _InterlockedExchangeAdd((long*)&((QueuedFile*)headFile)->refCount, -1);
                    if ((int)prev == 1)
                        ((PolymorphicObject*)headFile)->DeletingDtor(1);
                }
                *tlsTag = savedHeadTag;
            }
        }

        // second resolve + character post-step
        unsigned savedPostTag = *tlsTag;
        *tlsTag = this->context;
        unsigned handle2[2];
        handle2[0] = this->refHandle;
        Actor* ref2 = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle2, &ref2);
        if (ref2 != 0) {
            Actor* characterRef = ((char)ref2->formType == '>') ? (Actor*)ref2 : 0;  // src: GUESS (confidence: low) (read off the code: characterRef -> Actor)
            if (characterRef != 0)
                characterRef->PreloadPermanentMagic();
        }
        QueuedReference_QueueModels(this);
        if (ref2 != 0) {
            long prev = _InterlockedExchangeAdd((long*)&ref2->_refCount, -1);
            if (((prev - 1) & 0x3ff) == 0) {
                long long base = (long long)&static_cast<BSHandleRefObject&>(*ref2);
                ((BSHandleRefObject*)base)->DeleteThis();
            }
        }
        *tlsTag = savedPostTag;

        if (dbHandle != 0) {
            long prev = _InterlockedExchangeAdd((long*)dbHandle, -1);
            if ((int)prev == 1) {
                BipedAnim_dtor(dbHandle);
                operator_delete_sized(dbHandle, 0x2778);
            }
        }
    }

    if (refToRelease != 0) {
        long prev = _InterlockedExchangeAdd((long*)&refToRelease->refCount, -1);
        if (((prev - 1) & 0x3ff) == 0) {
            long long base = (unsigned long long)&refToRelease->handleRefObject[0];
            ((BSHandleRefObject*)base)->DeleteThis();
        }
    }
    *tlsTag = savedTlsTag;
}
