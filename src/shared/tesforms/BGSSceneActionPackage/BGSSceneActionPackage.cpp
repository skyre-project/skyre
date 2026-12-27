// BGSSceneActionPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneActionPackage.h
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "types/BGSSceneActionPackage.h"
#include "types/BGSSceneAction.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/BGSScene.h"
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/AIProcess.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_1403ac630_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1403ac630_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1403ac2e0_resolved_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ac2e0_resolved_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ac2e0_resolved_2) == 0x30, "Struct_1403ac2e0_resolved_2 layout");
}

namespace {
// Struct_1403ab1f0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ab1f0_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403ab1f0_base) == 0x40, "Struct_1403ab1f0_base layout");
}

namespace {
// Struct_1403ac2e0_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ac2e0_resolved {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1403ac2e0_resolved) == 0x28, "Struct_1403ac2e0_resolved layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141859580[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char BGSSceneAction_Load(BGSSceneAction* a1, TESFile* a2);  // 1403aad70
namespace {
struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_SetCurrentSceneActionComplete(Actor* self, int arg);  // 1402e6ab0
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* p1);  // 140672e00
extern "C" unsigned long long Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" void AIProcess_SetCurrentPackage(char* self, TESPackage* target, Actor* ctx);  // 1406e9970
extern "C" void AIProcess_SetupNewPackage(long long param_1);  // 1406f3ef0
extern "C" long long* AIProcess_ClearCurrentDataforProcess(Actor* self, Actor* process, long long param_3, long long param_4);  // 140726820
extern "C" int* DAT_1420b7dc0[];
extern "C" char* DAT_1431df300;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = (char*)&((Struct_RefRelease_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
typedef long long (*VFn28)(void*);
extern "C" bool AIProcess_CheckforNewPackage(long long* self, void* a, unsigned char force);  // 1406e8240
extern "C" TESPackage* AIProcess_GetRunOncePackage(long long p);  // 140721f50
namespace {
struct RefRelease {
    char* p;
    RefRelease(char* q) : p(q) {}
    ~RefRelease() {
        if (p) {
            long rc = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1;
            if ((rc & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
struct RefGuard_1403ac630 {
    char* p;  // src: GUESS (medium)
    ~RefGuard_1403ac630() {
        if (p) {
            char* refHolder = (char*)&((Struct_RefRelease_p*)p)->unk20[0];  // src: GUESS (medium)
            unsigned old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1403ac630_p*)p)->unk28[0], -1);  // src: GUESS (medium)
            if ((((old - 1)) & 0x3FF) == 0)
                ((NiRefObject*)refHolder)->DeleteThis();
        }
    }
};
}

// sub_1403ab1f0  name: BGSSceneActionPackage::~BGSSceneActionPackage  // src: COMMONLIB (vtable slot 0x0: ~BGSSceneActionPackage() override)
// sub_1403ab1f0: BGSSceneAction-style ctor/teardown; sets vtable, optional free(0x40) when flag bit0 set.
void* BGSSceneActionPackage::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403ab1f0);
    Struct_1403ab1f0_base* base = (Struct_1403ab1f0_base*)this;  // byte view; offsets 0x28 (packages) and 0x38 lie past the header (src: GUESS (low))
    try {
        char* tail;  // src: GUESS (low)
        if (this->packages.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&base->unk28);  // src: GUESS (low)
            tail = (char*)&base->unk38;
            this->packages.size = 0;
        } else {
            tail = (char*)&base->unk38;
        }
        BSTArrayBase_dtor_e0ca0(tail);
        BSTArrayHeapAllocator_dtor(&base->unk28);
        base->unk00 = BGSSceneAction_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(base, 0x40);
        return base;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403abda0  name: BGSSceneActionPackage::Load  // src: LE_MAP (?Load@BGSSceneActionPackage@@UAE_NPAVTESFile@@@Z, pair by vtable; the FO4 pair, by diaphora_partial_le, has the same name; CommonLib: BGSSceneActionPackage::LoadSceneAction)
// sub_1403abda0 -- scene action loader (a1 = action, a2 = load buffer): common subrecords through
// sub_1403aad70, then every following PNAM dword is appended (zero-extended) to the pointer array at +0x28.
unsigned int BGSSceneActionPackage::LoadSceneAction(TESFile* mod /* src: GUESS (medium) */) {
    SKD_FN(1403abda0);
    char readOk = BGSSceneAction_Load(this, mod);  // src: GUESS (medium)
    while (readOk) {
        mod->NextChunk();
        if (mod->GetCurrentSubRecordType() != 0x4D414E50)
            break;
        unsigned iid /* name src: FO4_PDB */ = 0;  // name was: pnamValue (GUESS medium)
        readOk = mod->ReadData(&iid, 4);
        if (*(char*)&mod->isBigEndian) iid = _byteswap_ulong(iid);
        u64 value = iid;  // src: GUESS (medium)
        unsigned appendIndex;  // src: GUESS (low)
        {
            // allocator functor over the packages array; the array lives at +0x28
            HeapFunctor allocator(&this->packages);  // src: GUESS (medium)
            appendIndex = BSTArrayBase_AddUninitialized(&this->packages.size, &allocator, this->packages.capacity, 8);
        }
        ((unsigned long long*)this->packages.data)[appendIndex] = value;
    }
    return (unsigned int)(unsigned char)(readOk);
}

// sub_1403abeb0  name: BGSSceneActionPackage::InitItem  // src: LE_MAP (?InitItem@BGSSceneActionPackage@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x2 of BGSSceneActionPackage)
// sub_1403abeb0: prune/compact a 8-byte-entry pointer array in place (count at +0x38, base at +0x28).
BGSBaseAlias* BGSSceneActionPackage::InitItem(BGSScene* scene /* src: GUESS (medium) */) {
    SKD_FN(1403abeb0);
    long long ret;  // src: GUESS (low)
    unsigned i;  // src: GUESS (medium)
    long long entryOffset;  // src: GUESS (medium)
    TESFile* file;  // src: GUESS (low)
    unsigned iid /* name src: FO4_PDB */;  // name was: key (GUESS medium)
    TESForm* replacement;  // src: GUESS (medium)
    long long base;  // src: GUESS (medium)

    ret = (long long)this->BGSSceneAction::InitItem(scene);  // src: GUESS (low)
    i = 0;
    if (this->packages.size) {
        while (1) {
            entryOffset = 8LL * i;
            iid = *(unsigned*)(entryOffset + (long long)this->packages.data);
            file = TESForm_GetFile(scene, -1);
            TESForm_AddCompileIndex(&iid, file);
            if (!iid)
                goto LABEL_8;
            replacement = TESForm_GetFormByNumericID(iid);
            // Entries whose form type is not 0x4f are dropped.
            if (!replacement || replacement->formType != 0x4f) {
                iid = 0;
                goto LABEL_8;
            }
            *(void**)(entryOffset + (long long)this->packages.data) = replacement;
            if (!iid)
                goto LABEL_8;
            ret = this->packages.size;
            goto LABEL_13;
        LABEL_8:
            ret = this->packages.size;
            base = (long long)this->packages.data;
            if ((unsigned)ret == 1) {
                if (base) {
                    this->packages.size = 0;
                    ret = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&this->packages.size, (char*)base, i, i + 1, (unsigned)ret - i - 1, 8);  // src: GUESS (low)
                ret = (unsigned)--this->packages.size;
            }
            --i;
        LABEL_13:
            if (++i >= (unsigned)ret)
                return (BGSBaseAlias*)(ret);  // src: GUESS (low)
        }
    }
    return (BGSBaseAlias*)(ret);  // src: GUESS (low)
}

// sub_1403abfc0  name: BGSSceneActionPackage::StartAction  // src: LE_MAP (?StartAction@BGSSceneActionPackage@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x10 of BGSSceneActionPackage)
// sub_1403abfc0: evaluates and updates an actor's active package from a package list
void BGSSceneActionPackage::StartAction(BGSScene* scene /* src: GUESS (high) */) {
    SKD_FN(1403abfc0);
    this->runStateFlags |= 1u;

    unsigned handleOut;  // src: GUESS (low)
    unsigned* h = scene->parentQuest->GetAliasedRef(&handleOut, this->actorID);

    RefGuard ref;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &ref.p);
    TESObjectREFR* obj = (TESObjectREFR*)ref.p;  // src: GUESS (medium) (ref-counted object resolved from handle)
    if (!obj) {
        ((void (*)(char*, char*))(*(const BGSSceneAction_vtbl**)this)->EndAction)((char*)this, (char*)scene);
        return;
    }

    Actor* actor = (Actor*)(((char)obj->formType == 0x3E) ? (char*)obj : nullptr);  // src: GUESS (medium) (form type 0x3E = Actor)
    if (obj->IsDead(true) ||
        (obj->formFlags & 0x820) != 0 ||
        !actor ||
        (actor->actorState1.lifeState & 0x1E00000) == 0x800000) {
        ((void (*)(char*, char*))(*(const BGSSceneAction_vtbl**)this)->EndAction)((char*)this, (char*)scene);
        return;
    }

    TESPackage* oldPkg = (TESPackage*)Actor_GetCurrentPackage_a15c0((char*)actor);  // src: GUESS (medium) (saved before package loop)
    unsigned idx = 0;  // src: GUESS (high) (index of first package not usable)
    unsigned count = this->packages.size;
    if (count) {
        char** it = (char**)this->packages.data;  // src: GUESS (medium) (iterator over package list)
        char** end = it + count;  // src: GUESS (medium) (end of package list)
        if (it != end) {
            int** table = Procedure_Action;  // src: GUESS (low) (procedure-type lookup table)
            do {
                TESPackage* pkg = (TESPackage*)(*it);  // src: GUESS (medium) (current package)
                int cont;  // src: GUESS (medium) (loop continue flag)
                if (pkg && actor->currentProcess && pkg->QualifyAsCurrentPackage(actor)) {
                    AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium) (actor's current process)
                    if (proc->currentPackage.package != pkg) {  // src: GUESS (confidence: medium) (read off the code: proc -> AIProcess)
                        actor->boolFlags |= 1u;
                        if (!Actor_IsInDialoguewithPlayer(actor)) {
                            actor->EndInterruptPackage(0);
                        }
                        pkg->InitializeChosenPackage(actor, nullptr, nullptr);
                        AIProcess_SetCurrentPackage((char*)proc, pkg, actor);
                        AIProcess_ClearCurrentDataforProcess((Actor*)proc, actor, 0, 0);
                        AIProcess_SetupNewPackage((long long)proc);
                        proc->StartNewPackage(actor, pkg);
                    }
                    intptr_t row = *(int*)&pkg->procedureType;  // src: GUESS (low) (table row)
                    intptr_t col = (int)proc->GetProcedureIndexRunning();  // src: GUESS (low) (table column)
                    if (table[row][col] == 0x36) {
                        TESObjectREFR_SetCurrentSceneActionComplete(actor, 1);
                    } else {
                        actor->RememberPackageStartLocation();
                    }
                    cont = 0;
                } else {
                    ++idx;
                    cont = 1;
                }
                if (cont != 1)
                    break;
                ++it;
            } while (it != end);
        }
    }

    if (idx < this->packages.size) {
        this->currentPackIndex = idx;
    } else {
        ((void (*)(char*, char*))(*(const BGSSceneAction_vtbl**)this)->EndAction)((char*)this, (char*)scene);
        unsigned n = this->packages.size;  // src: GUESS (low)
        if (n) {
            this->currentPackIndex = n - 1;
        } else {
            this->currentPackIndex = 0;
        }
    }

    TESPackage* newPkg = (TESPackage*)Actor_GetCurrentPackage_a15c0((char*)actor);  // src: GUESS (medium) (package after update, compared to oldPkg)
    if (((TESObjectREFR*)actor)->IsDead(true) ||
        (actor->formFlags & 0x820) != 0) {
        ((void (*)(char*, char*))(*(const BGSSceneAction_vtbl**)this)->EndAction)((char*)this, (char*)scene);
        return;
    }

    AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium) (actor's current process)
    if (!proc) {
        ((void (*)(char*, char*))(*(const BGSSceneAction_vtbl**)this)->EndAction)((char*)this, (char*)scene);
        return;
    }

    if (((char*)actor) == TESObjectREFR_pPlayerRefr) {
        if (newPkg && oldPkg != newPkg) {
            proc->ClearScriptHeadTrackTarget(1);
        }
    } else {
        actor->EvaluatePackage(0, 0);
    }
}

// sub_1403ac2b0  name: BGSSceneActionPackage::EndAction  // src: LE_MAP (?EndAction@BGSSceneActionPackage@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x11 of BGSSceneActionPackage)
// sub_1403ac2b0: call vfunc+0x28 on self; if result low byte is 0, set flag 0x2 at self+0x14; return result.
long long BGSSceneActionPackage::EndAction() {
    SKD_FN(1403ac2b0);
    // vfunc+0x28 is vtbl slot 5 (Loops); it is cast to a wider return type, so the raw call is kept
    long long loops = ((long long (*)(void*))(*(const BGSSceneActionPackage_vtbl**)this)->Loops)(this);  // src: GUESS (medium)
    if (!(char)loops)
        this->runStateFlags |= 2;
    return loops;  // src: GUESS (low)
}

// sub_1403ac2e0  name: BGSSceneActionPackage::UpdateAction  // src: LE_MAP (?UpdateAction@BGSSceneActionPackage@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x13 of BGSSceneActionPackage)
// sub_1403ac2e0: resolve handle, type-check, dispatch virtual slots, release refcount.
void BGSSceneActionPackage::UpdateAction_1403ac2e0(BGSScene* scene /* src: GUESS (medium) */) {
    SKD_FN(1403ac2e0);
    if ((int)this->packages.size == 0)
        return;
    unsigned aliasHandle;  // src: GUESS (medium)
    unsigned* refHandle = scene->parentQuest->GetAliasedRef(&aliasHandle, this->actorID);  // src: GUESS (low)
    char* refObject = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandle, &refObject);  // src: GUESS (low)
    Struct_1403ac2e0_resolved* resolved = (Struct_1403ac2e0_resolved*)refObject;  // src: GUESS (medium)
    Actor* actorRef = 0;  // src: GUESS (low)
    if (resolved) {
        // only form type 0x3E is handled below
        if (((TESForm*)resolved)->formType == 0x3E)
            actorRef = (Actor*)resolved;
        if (actorRef) {
            char* packageForm = ((char**)this->packages.data)[(size_t)this->currentPackIndex];  // src: GUESS (medium)
            AIProcess* process = actorRef->currentProcess;  // src: GUESS (medium)
            if (process && packageForm) {
                if ((long long)packageForm == (long long)process->GetPackageThatIsRunning()) {
                    if (((TESObjectREFR*)actorRef)->IsDead(true) || (actorRef->formFlags & 0x800) != 0 || ((int*)((void**)Procedure_Action)[*(int*)&((TESPackage*)packageForm)->procedureType])[(int)process->GetProcedureIndexRunning()] == 0x36) {
                        ((void (*)(char*, char*))(*(const BGSSceneActionPackage_vtbl**)this)->EndAction)((char*)this, (char*)scene);
                    }
                } else if ((char*)((TESObjectREFR*)actorRef)->GetCurrentScene() == (char*)scene && packageForm != (char*)process->currentPackage.package) {
                    unsigned char savedFlags = this->runStateFlags;  // src: GUESS (low)
                    if (savedFlags & 2)
                        this->runStateFlags = savedFlags & 0xFD;
                    this->StartAction(scene);
                }
            }
        }
    }
    // release the reference taken by GetSmartPointer
    if (resolved) {
        if (((_InterlockedExchangeAdd((volatile long*)((Struct_1403ac2e0_resolved_2*)resolved)->unk28, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&resolved->unk20)->DeleteThis();
    }
}

// sub_1403ac440  name: BGSSceneActionPackage::CleanUpActionActor  // src: LE_MAP (?CleanUpActionActor@BGSSceneActionPackage@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x12 of BGSSceneActionPackage)
// sub_1403ac440: resolve handle chain under a1/a2, guarded init on v9/v5, refcount release of v13 via RAII guard.
char BGSSceneActionPackage::CleanUpActionActor(BGSScene* scene /* src: GUESS (medium) */) {
    SKD_FN(1403ac440);
    unsigned handleStorage;  // sub_1403d8590 stores a dword handle // src: GUESS (medium)
    char* refObj = 0;  // out of sub_14017ed00 (GetSmartPointer) // src: GUESS (medium)
    TESPackage* pkg = 0;  // package picked by index // src: GUESS (medium) [retyped pkg -> TESPackage: GUESS (confidence: medium), read off the code]
    Actor* actorRef = 0;  // candidate ref when refObj is a matching type // src: GUESS (low)
    char result;  // src: GUESS (medium)

    this->runStateFlags &= 0xfe;
    unsigned* handle = scene->parentQuest->GetAliasedRef(&handleStorage, this->actorID);
    refObj = 0;
    result = BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &refObj);
    RefRelease guard(refObj);  // src: GUESS (low)
    if (this->packages.size) {
        unsigned long long pkgIndex = this->currentPackIndex;
        pkg = ((TESPackage**)this->packages.data)[pkgIndex];
    }
    if (refObj && pkg) {
        if (((TESForm*)refObj)->formType == 0x3e)
            actorRef = (Actor*)refObj;
        if (actorRef) {
            AIProcess* ctx = actorRef->currentProcess;  // src: GUESS (low)
            if (ctx) {
                if ((char*)ctx->currentPackage.package == (char*)pkg) {
                    if (!scene->IsScenePackageActionActive(pkg, actorRef)) {
                        actorRef->boolFlags &= ~1u;
                        AIProcess_SetCurrentPackage((char*)ctx, 0, actorRef);  // src: GUESS (low)
                        AIProcess_ClearCurrentDataforProcess((Actor*)ctx, actorRef, 0, 0);  // src: GUESS (low)
                        if (AIProcess_GetRunOncePackage((long long)ctx)) {  // retail tests the whole pointer
                            result = AIProcess_CheckforNewPackage((long long*)ctx, actorRef, 1);  // src: GUESS (low)
                        }
                    }
                }
            }
        }
    }
    return result;
}

// sub_1403ac550  name: BGSSceneActionPackage::LoadGame  // src: LE_MAP (?LoadGame@BGSSceneActionPackage@@UAEXPAVBGSScene@@PAVBGSLoadFormBuffer@@@Z, pair by vtable; the FO4 pair, by tufill_fix, has the same name; CommonLib: BGSSceneActionPackage::LoadBuffer)
// sub_1403ac550: copy 4 bytes into this+0x20, clamp counter at +0x20 to (+0x38)-1, tail-call sub_1403aafa0.
unsigned int BGSSceneActionPackage::LoadBuffer(BGSScene* apParentScene /* name src: FO4_PDB */ /* src: GUESS (low) */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403ac550);
    // the +0x20 slot is read back as a 32-bit counter, so it is accessed through a cast, not unk20
    apLoadGameBuffer->LoadDataEndian(&this->currentPackIndex, 4);
    unsigned count /* src: GUESS (medium) */ = this->packages.size;
    if (this->currentPackIndex >= count)
        this->currentPackIndex = count - 1;
    return (unsigned int)(unsigned char)(this->BGSSceneAction::LoadBuffer(apParentScene, apLoadGameBuffer));
}

// sub_1403ac5c0  name: BGSSceneActionPackage::SaveGame  // src: LE_MAP (?SaveGame@BGSSceneActionPackage@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0xa of BGSSceneActionPackage)
// sub_1403ac5c0: copies 4 bytes from a1+0x20 into a2, then tail-calls sub_1403ab010((BGSSceneAction*)a1, a2).
void BGSSceneActionPackage::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403ac5c0);
    // copies the 4 low bytes of unk20 (the 4-byte copy is narrower than the member)
    // sub_140639f00 is BGSSaveGameBuffer::SaveDataEndian
    apSaveGameBuffer->SaveDataEndian(&this->currentPackIndex, 4);
    this->BGSSceneAction::SaveGame(apSaveGameBuffer);
}

// sub_1403ac630  name: BGSSceneActionPackage::IsPackageActive  // src: LE_MAP (?IsPackageActive@BGSSceneActionPackage@@UBE_NPAVBGSScene@@PAVTESPackage@@PAVActor@@@Z, matched by vtable slot 0x8 of BGSSceneActionPackage)
unsigned int BGSSceneActionPackage::IsPackageActive(BGSScene* apParentScene /* name src: FO4_PDB */, TESPackage* apPackage /* name src: FO4_PDB */, Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(1403ac630);
    bool found = false;  // src: GUESS (medium)
    if (this->packages.size) {
        void** tbl = (void**)this->packages.data;  // src: GUESS (medium)
        if (tbl[this->currentPackIndex] == (void*)apPackage) {
            RefGuard_1403ac630 guard;  // src: GUESS (medium)
            unsigned buf[2];  // src: GUESS (low)
            unsigned* handle = apParentScene->parentQuest->GetAliasedRef(buf, this->actorID);  // src: GUESS (medium)
            guard.p = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &guard.p);
            found = (guard.p == (char*)apActor);
        }
    }
    return (unsigned int)(bool)(found);
}
