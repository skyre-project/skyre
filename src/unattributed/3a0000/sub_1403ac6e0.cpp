// name: PackageList::ProcessPackagesForActor  // src: GUESS (confidence: low) (walks self's pointer array with a count at +0x38, starts the chosen package on actor's AIProcess, th)
// sub_1403ac6e0: iterate self's pointer array, dispatch per-entry, then finalize count/index.
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct TESObjectREFR;
struct TESPackage;

namespace {
// Struct_1403ac6e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ac6e0_unk00 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ac6e0_unk00) == 0x90, "Struct_1403ac6e0_unk00 layout");
}

namespace {
// Struct_1403ac6e0_param2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ac6e0_param2 {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_1403ac6e0_param2) == 0xA0, "Struct_1403ac6e0_param2 layout");
}

namespace {
// Struct_1403ac6e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ac6e0_self {
    Struct_1403ac6e0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned int processed;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* packages;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int packageCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1403ac6e0_self) == 0x40, "Struct_1403ac6e0_self layout");
}
extern "C" void TESObjectREFR_SetCurrentSceneActionComplete(TESObjectREFR* self, int arg);  // 1402e6ab0
extern "C" unsigned long TESPackage_InitializeChosenPackage(TESPackage* self, Actor* actor, void* param_3, void* param_4);  // 14049db00
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" void AIProcess_SetCurrentPackage(AIProcess* self, TESPackage* a, Actor* b);  // 1406e9970
extern "C" void AIProcess_SetupNewPackage(AIProcess* self);  // 1406f3ef0
extern "C" long long* AIProcess_ClearCurrentDataforProcess(void* self, Actor* actor, long long param_3, long long param_4);  // 140726820
extern "C" char DAT_1420b7dc0[];

extern "C" long long sub_1403ac6e0(Struct_1403ac6e0_self* self, Struct_1403ac6e0_param2* param2 /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */) {
    long long result = self->packageCount;  // src: GUESS (low) entry count
    unsigned int processed = 0;  // src: GUESS (medium) entries visited so far
    TESPackage* pkg = 0;  // src: GUESS (medium) current entry [retyped pkg -> TESPackage: GUESS (confidence: medium), read off the code]
    if ((unsigned int)result) {
        char** entry = (char**)self->packages;  // src: GUESS (low)
        char** entryEnd = entry + (unsigned int)result;  // src: GUESS (low)
        if (entry != entryEnd) {
            for (;;) {
                pkg = (TESPackage*)*entry;
                if (pkg) {
                    if (actor) {
                        if (actor->currentProcess) {
                            result = pkg->QualifyAsCurrentPackage(actor);  // src: GUESS (low)
                            if ((unsigned char)result) break;
                        }
                    }
                }
                ++processed;
                if (++entry == entryEnd) goto LABEL_16;
            }
            AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium) actor's AI process
            if ((TESPackage*)*(char**)&proc->currentPackage.package != pkg) {
                actor->boolFlags |= 1u;
                if (!Actor_IsInDialoguewithPlayer(actor)) actor->EndInterruptPackage(0);
                ((void (*)(char*, char*))TESPackage_InitializeChosenPackage)((char*)pkg, (char*)actor);
                AIProcess_SetCurrentPackage(proc, pkg, actor);
                ((void (*)(char*, char*))AIProcess_ClearCurrentDataforProcess)((char*)proc, (char*)actor);
                AIProcess_SetupNewPackage(proc);
                proc->StartNewPackage(actor, pkg);
            }
            long long pkgType = (int)pkg->procedureType;  // src: GUESS (medium) package type index
            long long procIdx = (int)proc->GetProcedureIndexRunning();  // src: GUESS (low) process level index
            char* table = ((char**)Procedure_Action)[pkgType];  // src: GUESS (low) lookup table
            if (*(int*)(table + procIdx * 4) == 0x36)
                TESObjectREFR_SetCurrentSceneActionComplete(actor, 1);
            else
                actor->RememberPackageStartLocation();
        }
    }
LABEL_16:
    if (processed >= self->packageCount) {
        (*(void (**)(char*, void*))(self->vtbl)->unk88)((char*)self, param2);
        result = self->packageCount;
        if ((unsigned int)result) {
            result = (unsigned int)(result - 1);
            self->processed = result;
        } else {
            self->processed = 0;
        }
    } else {
        self->processed = processed;
    }
    return result;  // src: GUESS (low)
}
