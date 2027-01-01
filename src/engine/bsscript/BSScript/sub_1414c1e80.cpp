// name: BSScript::Internal::VirtualMachine::SaveSuspendQueues  // src: LE_MAP (?SaveSuspendQueues@VirtualMachine@Internal@BSScript@@AAE_NAAVBSStorage@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// Save-game suspended-stack writer: writes a dword, runs fixup pairs, logs on failure.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSStorage.h"
#include <intrin.h>
#include "types/SaveStorageWrapper.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414c1e80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c1e80_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c1e80_unk00) == 0x20, "Struct_1414c1e80_unk00 layout");
}

namespace {
// Struct_1414c1e80_mgr_unk9308: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414c1e80_mgr::unk9308; class not known)
struct Struct_1414c1e80_mgr_unk9308 {
    unsigned char _pad_0[0x810];
    unsigned int unk810;  // 810
};
static_assert(sizeof(Struct_1414c1e80_mgr_unk9308) == 0x814, "Struct_1414c1e80_mgr_unk9308 layout");
}

namespace {
// Struct_1414c1e80_mgr_unk9310: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414c1e80_mgr::unk9310; class not known)
struct Struct_1414c1e80_mgr_unk9310 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1414c1e80_mgr_unk9310) == 0x14, "Struct_1414c1e80_mgr_unk9310 layout");
}

namespace {
// Struct_1414c1e80_mgr_unk9300: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414c1e80_mgr::unk9300; class not known)
struct Struct_1414c1e80_mgr_unk9300 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1414c1e80_mgr_unk9300) == 0x14, "Struct_1414c1e80_mgr_unk9300 layout");
}

namespace {
// Struct_1414c1e80_mgr_unk92F8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414c1e80_mgr::unk92F8; class not known)
struct Struct_1414c1e80_mgr_unk92F8 {
    unsigned char _pad_0[0x810];
    unsigned int unk810;  // 810
};
static_assert(sizeof(Struct_1414c1e80_mgr_unk92F8) == 0x814, "Struct_1414c1e80_mgr_unk92F8 layout");
}

namespace {
// Struct_1414c1e80_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Internal::VirtualMachine at the same offsets
struct Struct_1414c1e80_mgr {
    Struct_1414c1e80_unk00* _refCount;  // 00  src: GUESS (low) (field of BSScript__Internal__VirtualMachine)
    unsigned char _pad_8[0x10];
    unsigned char saveInterface[0x92E0];            // 18  src: GUESS (low)
    Struct_1414c1e80_mgr_unk92F8* stacksToResume;  // 92F8
    Struct_1414c1e80_mgr_unk9300* stacksToResumeOverflow;  // 9300
    Struct_1414c1e80_mgr_unk9308* stacksToSuspend;  // 9308
    Struct_1414c1e80_mgr_unk9310* stacksToSuspendOverflow;  // 9310
};
static_assert(sizeof(Struct_1414c1e80_mgr) == 0x9318, "Struct_1414c1e80_mgr layout");
}

struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(void* self, unsigned int value);  // 1409b0ce0
extern "C" unsigned int BSScript_Internal_WriteSuspendedStackQueue(void* a, void* b);  // 1414c3d80
extern "C" int BSTArray_ForEach(void* a, void* b);  // 1414c3be0
extern "C" char DAT_141b2b5f0[];

extern "C" unsigned char sub_1414c1e80(Struct_1414c1e80_mgr* mgr /* src: GUESS (low) */, BSStorage* akStorage /* name src: FO4_PDB */) {
    // ONE 0x18 object {a2, a1+0x18, ok-flag @+0x10} (retail rsp0-0x28): sub_1414c3d80 / sub_1414c3be0 read and
    // write the flag at +0x10, which is ok
    struct {
        void* p[2];
        unsigned char ok;
    } ctx;
    void*(&ctxRefs)[2] = ctx.p;  // src: GUESS (medium) (ctx pointer pair)
    unsigned char& ok = ctx.ok;  // src: GUESS (high) (flag at +0x10, read by callees)
    ok = 1;
    unsigned int value;  // src: GUESS (medium) (dword being written)
    unsigned char success;  // src: GUESS (medium) (carries ok into the fixup path)
    unsigned char result;  // src: GUESS (medium) (return value)
    int err;  // src: GUESS (medium) (nonzero means write failed)

    ctxRefs[0] = akStorage;
    ctxRefs[1] = &mgr->saveInterface;
    value = mgr->stacksToSuspend->unk810 + mgr->stacksToSuspendOverflow->unk10;
    if ((char)akStorage->swapBytes != 0)
        value = _byteswap_ulong(value);

    if ((char)akStorage->useStreamBuffer != 0 && akStorage->streamBuffer != 0) {
        err = BSStorage_PrepareStreamBuffer(akStorage, 4);
        if (err == 0) {
            BSStorageDefs__StreamBuffer* buf = akStorage->streamBuffer;  // src: GUESS (medium) (write cursor buffer)
            *(unsigned int*)buf->head = value;
            *(unsigned long long*)&buf->head += 4;
        }
    } else {
        err = akStorage->Write(4, &value);  // src: GUESS (confidence: low) (read off the code: vcall BSStorage)
    }

    success = (err == 0);
    if (err == 0) {
        BSScript_Internal_WriteSuspendedStackQueue(mgr->stacksToSuspend, &ctx);
        BSTArray_ForEach(mgr->stacksToSuspendOverflow, &ctx);
        success = ok;
    }

    if (!success) {
        result = 0;
    } else if (BSStream_WriteUInt32(akStorage,
                                    mgr->stacksToResumeOverflow->unk10 + mgr->stacksToResume->unk810)) {
        result = 0;
    } else {
        BSScript_Internal_WriteSuspendedStackQueue(mgr->stacksToResume, &ctx);
        BSTArray_ForEach(mgr->stacksToResumeOverflow, &ctx);
        result = ok;
        if (result)
            return result;
    }

    ((BSScript__Internal__VirtualMachine*)mgr)->PostErrorToLogger_3((const char*)str_FailedToWriteSuspendedStackToSaveGame, 2);
    return result;
}
