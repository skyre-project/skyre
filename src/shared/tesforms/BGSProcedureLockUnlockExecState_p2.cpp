// BGSProcedureLockUnlockExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureLockUnlockExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureLockUnlockExecState.cpp.
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSProcedureLockUnlockExecState.h"
#include "types/AIProcess.h"
#include "types/Struct_14045c650.h"
#include "types/Struct_140476cf0.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140476fd0_cur_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140476fd0_cur_el {
    unsigned char unk00[0x10];  // 00
};
}

// Opaque_140476fd0_fn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476fd0_fn;

// Opaque_140476fd0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476fd0_loc;
namespace {
// Struct_140476fd0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140476fd0_arr {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140476fd0_arr) == 0x18, "Struct_140476fd0_arr layout");
}
extern "C" void TESObjectCELL_SetWarnToLeave(TESObjectCELL* self, bool on);  // 1402bf630
extern "C" long long LockUtils_FindActorToWarn_call(char* self, long long unusedArg, char** a3);  // 140477590
extern "C" void BGSProcessContext_SetNodeSucceeded(void* self);  // 1404965e0
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" void PackageLocation_SetLocCell(char* a, char* b);  // 1404a3710
extern "C" void Actor_InitiateWarnToLeavePackage(Actor* self, void* a2, void* a3);  // 140681420
extern "C" char AIProcessUtils_UnLockDoorsatLocation(char* a1, char* a2);  // 1406e6530
extern "C" char AIProcessUtils_LockDoorsatLocation(long long self, long long target);  // 1406e65e0
extern "C" char* sub_140704c30(char* a);
extern "C" char* AIProcess_QKnowledgeArray(char* a);  // 140704c50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" float DAT_1417ed6a8;
extern "C" char vtbl_1418c4d48[];
extern "C" char vtbl_1418c4d70[];
extern "C" char vtbl_1418c4de0[];
extern "C" char vtbl_1418c4e10[];
extern "C" char vtbl_1418c4e80[];
extern "C" char vtbl_1418c4eb0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct VisitorData {
    void* target;
    void* found;
    unsigned char flag;
};

struct PackageLocationObj {
    char pad[0x18];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline PackageLocationObj() {
        PackageLocation_ctor_a3370((char*)this);
    }
};

struct BGSNamedPackageDataBase {
    void* vftable1;
    void* vftable2;
    uint64_t data;
    __forceinline BGSNamedPackageDataBase() : data(0) {}
    __forceinline ~BGSNamedPackageDataBase() {
        vftable1 = vtbl_1418c4d48;
        vftable2 = vtbl_1418c4d70;
        data &= ~3ULL;
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct BGSPackageDataPointerBase : BGSNamedPackageDataBase {
    void* ptr;
    __forceinline BGSPackageDataPointerBase() {
        vftable1 = vtbl_1418c4de0;
        vftable2 = vtbl_1418c4e10;
        ptr = nullptr;
    }
    __forceinline ~BGSPackageDataPointerBase() {
        vftable1 = vtbl_1418c4de0;
        vftable2 = vtbl_1418c4e10;
        if (ptr) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    }
};

struct BGSPackageDataLocation_tu : BGSPackageDataPointerBase {
    __forceinline BGSPackageDataLocation_tu(char* locArg) {
        ptr = new PackageLocationObj();
        vftable1 = vtbl_1418c4e80;
        vftable2 = vtbl_1418c4eb0;
        PackageLocation_SetLocCell((char*)ptr, locArg);
    }
    __forceinline ~BGSPackageDataLocation_tu() {}
};

}

// sub_140476fd0  name: BGSProcedureLockUnlockExecState::Process  // src: FO4_PDB (order: between 140476f50 and 1404772c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 570, here 738)
// sub_140476fd0: evaluates package location data and updates AI world location handle
void BGSProcedureLockUnlockExecState::Process(void*** pkgData /* src: GUESS (low) */) {
    SKD_FN(140476fd0);
    if ((this->done) == 0) {
        (this->done) = 1;
        unsigned char useAltFn = (this->lock[0]);

        IAIWorldLocation* refObj = (IAIWorldLocation*)(this->location);  // src: GUESS (medium) owner whose vtbl is called
        TESObjectCELL* cell = (TESObjectCELL*)refObj->GetParentCell();  // src: GUESS (medium) cell from owner
        if (cell && (*(unsigned char*)&cell->cellFlags & 1) != 0) {
            Struct_14045c650* pkgRef = (Struct_14045c650*)*pkgData;  // src: GUESS (low)
            Actor* actor = (Actor*)(pkgRef->actor);  // src: GUESS (medium) actor from package ref
            int pkgFlag = pkgRef->unk34;  // src: GUESS (low)
            AIProcess* procList = actor->currentProcess;  // src: GUESS (low)

            IAIWorldLocation* refObj2 = (IAIWorldLocation*)(this->location);  // src: GUESS (medium) same owner as refObj
            Opaque_140476fd0_loc* loc = (Opaque_140476fd0_loc*)refObj2->GetLocationCoord();  // src: GUESS (low)

            TESObjectREFR* foundObj = nullptr;  // src: GUESS (low)

            if ((this->lock[0]) != 0) {
                uint16_t flags = cell->cellFlags;
                if (((flags >> 9) & 1) != 0) {
                    goto done;
                }
                if (((flags >> 5) & 1) == 0 && (this->warnBeforeLocking) != 0 && pkgFlag == 0) {
                    VisitorData vis;  // src: GUESS (medium) visitor this for list walk
                    vis.target = actor;
                    vis.found = nullptr;
                    vis.flag = 0;

                    if (procList->high != nullptr) {
                        TESObjectREFR* foundPtr = nullptr;
                        unsigned char flagVal = 0;
                        {
                            LockGuard guard((unsigned*)sub_140704c30((char*)procList));
                            Struct_140476fd0_arr* arr = (Struct_140476fd0_arr*)AIProcess_QKnowledgeArray((char*)procList);
                            uint32_t count = arr->count;
                            if (count != 0) {
                                char* cur = (char*)arr->elements;
                                char* end = (char*)&((Struct_140476fd0_cur_el*)cur)[(uint64_t)count];
                                if (cur != end) {
                                    do {
                                        if ((uint32_t)LockUtils_FindActorToWarn_call((char*)&vis, *(uint32_t*)cur, (char**)(cur + 8)) != 1) {
                                            break;
                                        }
                                        cur += 0x10;
                                    } while (cur != end);
                                    flagVal = vis.flag;
                                    foundPtr = (TESObjectREFR*)vis.found;
                                }
                            }
                        }
                        if (foundPtr) {
                            foundObj = foundPtr;
                            useAltFn = 0;
                            (this->done) = 0;
                        } else if (flagVal) {
                            (this->done) = 0;
                            goto done;
                        }
                    }
                }
            }

            Opaque_140476fd0_fn* fn = (Opaque_140476fd0_fn*)(useAltFn ? (void*)&AIProcessUtils_LockDoorsatLocation : (void*)&AIProcessUtils_UnLockDoorsatLocation);  // src: GUESS (medium) alt vs default callback
            float fval = kFloat_Max;  // src: GUESS (low) float constant
            cell->EnumReferencesCloseToPoint(loc, fval, loc, fval, fn, actor);

            if (foundObj) {
                BGSPackageDataLocation_tu pkgLoc((char*)cell);  // src: GUESS (medium) location package wrapper
                TESObjectCELL_SetWarnToLeave(cell, true);
                Actor_InitiateWarnToLeavePackage(actor, foundObj, &pkgLoc);
            }
        }
    }

done:
    if ((this->done) != 0) {
        BGSProcessContext_SetNodeSucceeded(pkgData);
    }
}
