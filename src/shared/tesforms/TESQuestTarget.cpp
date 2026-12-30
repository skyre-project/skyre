// TESQuestTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuestTarget.h
#include "types/NiRefObject.h"
#include "types/TESQuest.h"
#include "types/TESQuestTarget.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/Struct_1403e2a00.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403e2cf0_resolvedRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403e2cf0_resolvedRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];  // +20  src: GUESS (medium)
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1403e2be0_obj_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e2be0_obj_v {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1403e2be0_obj_v) == 0x78, "Struct_1403e2be0_obj_v layout");
}

namespace {
// Struct_1403e2cf0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e2cf0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e2cf0_unk20) == 0x10, "Struct_1403e2cf0_unk20 layout");
}

// Opaque_1403e2be0_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e2be0_b;

namespace {
// Struct_1403e2be0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e2be0_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403e2be0_obj) == 0x18, "Struct_1403e2be0_obj layout");
}

namespace {
// Struct_1403e2cf0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e2cf0_refObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0xC];
    Struct_1403e2cf0_unk20* handleRefBase;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_30[0x40];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1403e2cf0_refObj) == 0x78, "Struct_1403e2cf0_refObj layout");
}
struct Struct_14017be10;
extern "C" unsigned DAT_14219e55c;
struct BaseExtraList;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(BaseExtraList* self, unsigned* out);  // 140164c80

// sub_1403e2be0  name: TESQuestTarget::GetTargetRef  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403e2be0 -- resolve a handle id: out = default id; if a source is given map it via sub_1403d8590;
// if resolve flag set, look the handle up (sub_14017ebe0); if the object has flag bit5 re-resolve its +0x70 id and
// adopt it only if that id also resolves. Objects released on scope exit.
unsigned* TESQuestTarget::GetTargetRef(unsigned* out /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, TESQuest* src /* src: GUESS (medium) */) {
    SKD_FN(1403e2be0);
    *out = BSUntypedPointerHandle_16_10_hNull;
    if (src) {
        char aliasBuf[8];  // scratch buffer for the alias lookup (src: GUESS (low))
        unsigned* srcId = src->GetAliasedRef((unsigned*)aliasBuf, this->alias);  // src: GUESS (medium)
        *out = *srcId;
    }
    if (flag) {
        Struct_1403e2be0_obj* resolved = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(out, (Struct_14017be10*)&resolved);
        RefGuard g;  // scope guard releasing the resolved ref on exit (src: GUESS (low))
        g.p = resolved;
        Struct_1403e2be0_obj_v* obj = (Struct_1403e2be0_obj_v*)resolved;  // src: GUESS (medium)
        if (obj && Bit_(obj->formFlags, 5)) {
            unsigned containerId;  // src: GUESS (low)
            ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)obj->extraList, &containerId);
            Opaque_1403e2be0_b* b = 0;  // src: GUESS (low)
            {
                BSPointerHandleManagerInterface_GetSmartPointer(&containerId, (Struct_14017be10*)&b);
                RefGuard gb;  // scope guard releasing the re-resolved ref (src: GUESS (low))
                gb.p = b;
            }
            if (b) *out = containerId;
        }
    }
    return out;
}

// sub_1403e2cf0  name: TESQuestTarget::GetTrackingRef  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403e2cf0: resolve a 32-bit value via callee lookups, releasing acquired refs; returns out.
unsigned* TESQuestTarget::GetTrackingRef(unsigned* out /* src: GUESS (high) */, TESQuest* quest /* src: GUESS (medium) */) {
    SKD_FN(1403e2cf0);
    try {
        unsigned defaultValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        *out = defaultValue;
        if (this->teleportPath.teleportRefs.size) {
            // Teleport target present: resolve its first ref and return it directly.
            TESObjectREFR* teleportRefObj = (TESObjectREFR*)*(char**)this->teleportPath.teleportRefs.data;  // src: GUESS (low)
            if (teleportRefObj) {
                unsigned teleportRef;  // src: GUESS (low)
                unsigned* resolved = teleportRefObj->GetHandle(&teleportRef);  // src: GUESS (low)
                *out = *resolved;
                return out;
            }
            *out = defaultValue;
            return out;
        }
        unsigned handle = defaultValue;  // src: GUESS (low)
        if (quest) {
            unsigned aliasHandle[2];  // src: GUESS (low)
            handle = *quest->GetAliasedRef(aliasHandle, this->alias);
        }
        Struct_1403e2cf0_refObj* refObj = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (Struct_14017be10*)&refObj);
        Struct_1403e2cf0_refObj* trackingRef = refObj;  // src: GUESS (medium)
        if (trackingRef && (trackingRef->formFlags & 0x20)) {
            unsigned lockHandle;  // src: GUESS (low)
            char* resolvedRef = 0;  // src: GUESS (low)
            ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)&trackingRef->extraList, &lockHandle);
            BSPointerHandleManagerInterface_GetSmartPointer(&lockHandle, (Struct_14017be10*)&resolvedRef);
            char* resolved = resolvedRef;  // src: GUESS (low)
            if (resolved) {
                NiRefObject* refEntry = (NiRefObject*)&((Struct_1403e2cf0_resolvedRef*)resolved)->handleRefBase[0];  // src: GUESS (low)
                if ((_InterlockedDecrement((volatile long*)&((Struct_1403e2cf0_resolvedRef*)resolved)->refCount[0]) & 0x3FF) == 0)
                    refEntry->DeleteThis();
                resolved = resolvedRef;
                trackingRef = refObj;
            }
            unsigned chosen = handle;  // src: GUESS (low)
            if (resolved)
                chosen = lockHandle;
            handle = chosen;
        }
        if (trackingRef && (_InterlockedDecrement((volatile long*)&trackingRef->refCount) & 0x3FF) == 0)
            ((NiRefObject*)&trackingRef->handleRefBase)->DeleteThis();
        *out = handle;
        return out;
    } catch (...) {
        throw;
    }
}

// sub_1403e2a80  name: TESQuestTarget::Load  // src: LE_MAP (?Load@TESQuestTarget@@QAEXPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
void TESQuestTarget::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1403e2a80);
    Struct_1403e2a00* out /* src: GUESS (low) */ = (Struct_1403e2a00*)this;
    if (!apFile) return;
    if (apFile->GetCurrentSubRecordType() == 0x41545351) {  // 'QSTA' tag
        uint64_t value = 0;  // src: GUESS (medium)
        if (apFile->isBigEndian && apFile->actualChunkSize < 8)
            *(unsigned*)&value = _byteswap_ulong(*(unsigned*)&value);
        apFile->ReadData(&value, 8);
        if (apFile->isBigEndian)
            *(unsigned*)&value = _byteswap_ulong(*(unsigned*)&value);
        out->unk10 = *(unsigned*)&value;
        out->unk00 = (unsigned char)(value >> 32);
    }
}
