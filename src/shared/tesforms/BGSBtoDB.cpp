// BGSBtoDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtoDB.h
#include "types/BGSBtoDB.h"
#include "types/BGSTerrainManager.h"
#include "types/Struct_140504da0.h"
#include "types/TESForm.h"
#include "types/Struct_140510210.h"
#include "types/Struct_140ec9c20.h"
#include <string.h>
#include <stdint.h>
#include "types/BGSTerrainNode.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/Struct_14051b2f0.h"
#include "global_names.h"  // global names
struct NiRefObject;
namespace {
// Struct_140504da0_global: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140504da0_global {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140504da0_global) == 0xD8, "Struct_140504da0_global layout");
}
// Opaque_140504da0_obj1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140504da0_obj1;
// Opaque_140504da0_obj2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140504da0_obj2;
extern "C" int BGSTerrainUtils_BuildObjectMeshFileName(void* buf, unsigned int sz, const char* obj, short a4, short a5, int a3);
extern "C" int BuildTerrainObjectsDDSPath(void* buf, unsigned int sz, const char* obj);
extern "C" int BuildTerrainNormalMapPath(void* buf, unsigned int sz, const char* obj);
extern "C" int BSTextureDB_Request(const char* name, void* out, bool p3, char p4, unsigned int p5, unsigned int p6, unsigned char p7);
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);
extern "C" bool BSResource_EntryDB_FindOrCreateEntry_08b40(void* self, void* p, void* out, bool flag);
extern "C" unsigned int sub_140509e90(void* self, const char* buf, void* h, void* out, int z, void* ctx);
extern "C" void BSResource_ReleaseEntry_09980(void* entry);
extern "C" void ReleasePooledNodeRef(NiRefObject* node);
extern "C" long long DAT_1431eeb80;
extern "C" void (*DAT_142079500)();
namespace {
struct Frame {
    char* owner;  // src: GUESS (medium) parent object, copied from a2
    int arg4;  // src: GUESS (low) copy of a4
    int arg5;  // src: GUESS (low) copy of a5
    long long name1;  // src: GUESS (medium) first resolved name, released in dtor
    long long name2;  // src: GUESS (medium) second resolved name, released in dtor
    ~Frame() {
        ReleasePooledNodeRef((NiRefObject*)name2);
        ReleasePooledNodeRef((NiRefObject*)name1);
    }
};
}
// Opaque_140504f90_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140504f90_outPtr;
extern "C" long long BGSBtoDB_DBTraits_ArgsType_ctor(void* self, long long owner, short a3, short a4);
extern "C" unsigned int BGSBtoDB_Request(void* a1, void* a2, int a3, short a4, short a5);
extern "C" unsigned int BSResource_EntryDB_LoadEntry_07d00(void* a1, const char* a2, void* a3, void* a4, void* a5);
extern "C" void BSResource_IOManager_FinishTaskTransition(void* ioManager, void* taskEntry);
extern "C" int BSQueuedResourceCollection_ProcessDeferredJobs(void* self, long long context, long long param_3, long long param_4);
extern "C" bool ReturnFalse_cdbb0();
extern "C" char DAT_14331b50c;
extern "C" unsigned int _tls_index;
namespace {
struct Obj32 {
    char pad[16];
    char* n1;
    char* n2;

    __forceinline Obj32(long long ref, short kind, short priority) {  // src: GUESS (low) ctor args
        BGSBtoDB_DBTraits_ArgsType_ctor(this, ref, kind, priority);
    }
    __forceinline ~Obj32() {
        ReleasePooledNodeRef((NiRefObject*)n2);
        ReleasePooledNodeRef((NiRefObject*)n1);
    }
};
}

// sub_140504da0  name: BGSBtoDB::Request  // src: LE_MAP (?Request@BGSBtoDB@@YA?AW4ErrorCode@BSResource@@AAV?$BSTSmartPointer@V?$Entry@PAVBGSDistantObjectBlock@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBtoDB@@V?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BGSBtoDB@@V?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@@2@@@PAVBGSTerrainNode@@HFF@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lookup/dispatch helper: builds two name buffers via vtable +0x190, resolves a handle, releases temporaries, clears *a1 on terminal failure.
// static
unsigned BGSBtoDB::Request(Struct_140504da0* refOut /* src: GUESS (medium) */, Struct_140510210* owner /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, short cellX /* src: GUESS (low) */, short cellY /* src: GUESS (low) */) {
    SKD_FN(140504da0);
    char resolveBuf[24];  // src: GUESS (low) scratch for sub_140ed3e80
    char nameBuf[272];  // src: GUESS (medium) name buffer
    char buf1[0x105];  // src: GUESS (medium) first name buffer
    char* buf1Data = buf1 + 5;  // src: GUESS (medium) payload start inside buf1

    TESForm* holder = (TESForm*)((BGSTerrainManager*)owner->terrainManager)->worldSpace;  // src: GUESS (low)
    Opaque_140504da0_obj1* obj1 = (Opaque_140504da0_obj1*)holder->GetFormEditorID();  // src: GUESS (low)
    BGSTerrainUtils_BuildObjectMeshFileName(buf1, 0x104, (const char*)obj1, cellX, cellY, flags);  // src: GUESS (low)

    unsigned status = 1;  // src: GUESS (medium) 1 = continue, 6 = terminal
    {
        Frame f;
        f.owner = (char*)owner;
        f.arg4 = cellX;
        f.arg5 = cellY;
        f.name1 = 0;
        f.name2 = 0;

        TESForm* holder2 = (TESForm*)((BGSTerrainManager*)owner->terrainManager)->worldSpace;  // src: GUESS (low)
        Opaque_140504da0_obj2* obj2 = (Opaque_140504da0_obj2*)holder2->GetFormEditorID();  // src: GUESS (low)
        BuildTerrainObjectsDDSPath(nameBuf, 0x104, (const char*)obj2);  // src: GUESS (low)
        BSTextureDB_Request(nameBuf, &f.name1, true, 0, 3, 0, 0);
        void* obj3 = (void*)holder2->GetFormEditorID();  // src: GUESS (low)
        BuildTerrainNormalMapPath(nameBuf, 0x104, (const char*)obj3);  // src: GUESS (low)
        BSTextureDB_Request(nameBuf, &f.name2, true, 0, 3, 0, 0);

        Struct_140504da0_global* global = (Struct_140504da0_global*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium) global object base
        Struct_140ec9c20* handle = (Struct_140ec9c20*)BSResource_ID_ctor(resolveBuf, buf1Data);  // src: GUESS (low) resolved handle
        long long h = 0;  // src: GUESS (medium) out-handle for sub_140508b40
        if (BSResource_EntryDB_FindOrCreateEntry_08b40(&global->unkD0, handle, &h, false)) {
            status = sub_140509e90(&global->unkD0, buf1Data, (void*)h, refOut, 0, &f);  // src: GUESS (low)
            if (status == 6)
                BSResource_IEntryDB_QRequestQueuedCB_instance();
        }
    }

    if (status && status != 6 && refOut->resourceEntry) {
        long long oldRef = (long long)refOut->resourceEntry;  // src: GUESS (medium) previous reference being released
        refOut->resourceEntry = 0;
        BSResource_ReleaseEntry_09980((void*)oldRef);  // retail 0x140504f55: rcx = old *a1 (ref released)
    }
    return status;  // src: GUESS (low)
}

// sub_140504f90  name: BGSBtoDB::Demand  // src: LE_MAP (?Demand@BGSBtoDB@@YA?AW4ErrorCode@BSResource@@AAV?$BSTSmartPointer@V?$Entry@PAVBGSDistantObjectBlock@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBtoDB@@V?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BGSBtoDB@@V?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@@2@@@PAVBGSTerrainNode@@HFF@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140504f90: resource request dispatch and completion wait / fallback handler
// static
unsigned BGSBtoDB::Demand(Struct_140504da0* handle /* src: GUESS (medium) */, BGSTerrainNode* ref /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, short kind /* src: GUESS (low) */, short priority /* src: GUESS (low) */) {
    SKD_FN(140504f90);
    if (ReturnFalse_cdbb0()) {
        unsigned res = BGSBtoDB_Request(handle, ref, flags, kind, priority);  // src: GUESS (medium) first-pass result
        if (res != 6)
            return res;

        char* mgr = (*(char**)&BSResource_EntryDB_BGSBtoDB_DB_pInstance);  // src: GUESS (medium) resource manager global
        unsigned status = 1;  // src: GUESS (medium) default completion status
        if (handle->resourceEntry) {
            volatile int state = *(int*)((long long)handle->resourceEntry + 0xC) & 0x70000000;  // src: GUESS (medium) masked node state bits
            unsigned int spin = 0;  // src: GUESS (low) spin counter
            int retries = 8;  // src: GUESS (low) retry budget
            char** tls = (char**)__readgsqword(0x58) + _tls_index;  // src: GUESS (low) TLS slot for per-thread data

            for (;;) {
                int s = state;  // src: GUESS (low) snapshot of state
                if (!s)
                    return status;
                if (((s - 0x30000000) & 0xEFFFFFFF) == 0)
                    return 0;
                if (s == 0x50000000)
                    return status;

                if (!retries) {
                    BSResource_IOManager_FinishTaskTransition(mgr + 0xD0, handle->resourceEntry);
                    state = *(int*)((long long)handle->resourceEntry + 0xC) & 0x70000000;
                    continue;
                }

                if (BSResource_IEntryDB_bPrimaryLoadingThreadActive != 0) {
                    bool (*fn)() = *(bool (**)())(*tls + 0x888);  // src: GUESS (medium) per-thread wait predicate
                    if (!fn()) {
                        if (spin < 0x2710) {
                            ++spin;
                            Sleep(0);
                            state = *(int*)((long long)handle->resourceEntry + 0xC) & 0x70000000;
                            continue;
                        }
                        Sleep(status);
                        state = *(int*)((long long)handle->resourceEntry + 0xC) & 0x70000000;
                        continue;
                    }
                } else {
                    BSQueuedResourceCollection_ProcessDeferredJobs(mgr, 0, 0, 0);
                    --retries;
                }
                state = *(int*)((long long)handle->resourceEntry + 0xC) & 0x70000000;
            }
        }
        return status;
    } else {
        TESForm* obj = ((TESForm*)ref->manager->worldSpace);  // src: GUESS (medium) object reached from ref
        const char* str = obj->GetFormEditorID();  // src: GUESS (medium) path string from virtual getter

        char pathBuf[272];  // src: GUESS (medium) path buffer, 0x104 bytes
        BGSTerrainUtils_BuildObjectMeshFileName(pathBuf, 0x104, str, kind, priority, flags);

        unsigned status;
        {
            Obj32 guard((long long)ref, kind, priority);  // src: GUESS (medium) RAII scope guard
            char* mgr = (*(char**)&BSResource_EntryDB_BGSBtoDB_DB_pInstance);  // src: GUESS (medium) resource manager global
            long long tmp[3];  // src: GUESS (low) scratch storage
            unsigned int* h = (unsigned int*)BSResource_ID_ctor(tmp, pathBuf + 5);  // src: GUESS (low) lookup handle
            status = 1;
            Opaque_140504f90_outPtr* outPtr = nullptr;  // src: GUESS (medium) output pointer from lookup
            if (BSResource_EntryDB_FindOrCreateEntry_08b40(mgr + 0xD0, h, &outPtr, false)) {
                status = BSResource_EntryDB_LoadEntry_07d00(mgr + 0xD0, pathBuf + 5, outPtr, handle, &guard);
            }
        }

        if (status != 0 && status != 6) {
            Struct_14051b2f0* p = (Struct_14051b2f0*)(handle->resourceEntry);  // src: GUESS (medium) previously held handle
            if (p) {
                handle->resourceEntry = 0;
                BSResource_ReleaseEntry_09980(p);
            }
        }
        return status;
    }
}
