// name: BSResource::OpenStream  // src: GUESS (confidence: low) (resolves path via hashed entry table, loads it, refcounts entry+0x28 into outRef)
#include "types/BSResourceEntry.h"
#include "types/Struct_140428120.h"
#include "types/Struct_140ec9c20.h"
#include <intrin.h>
#include "types/BSResourceEntryRecord.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140427f00_EntryRef_g: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140427f00_EntryRef_g {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    int unk228;                         // 228
};
static_assert(sizeof(Struct_140427f00_EntryRef_g) == 0x22C, "Struct_140427f00_EntryRef_g layout");
}

struct BSResourceEntryRecord;

namespace {
// Struct_140427f00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140427f00_p {
    unsigned char _pad_0[0x28];
    long long triData;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140427f00_p) == 0x30, "Struct_140427f00_p layout");
}

extern "C" void* BSResource_EntryDB_GetOrCreateEntry_2bbb0(void* tbl, const void* key);  // 14042bbb0
extern "C" unsigned int BSResourceManager_AcquireResourceSlot(void* mgr, void* a2, void* slot, void* out, void* a5);  // 14042cd50
extern "C" unsigned BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_RequestEntry(void* db, void* name, void* entry, void* out, int one, void* options);  // 14042fe60
extern "C" unsigned BSResource_WaitForEntryState(void* g, void* pp, int z);  // 1404306a0
extern "C" void BSFaceGenDB_TRI_TriData_Release(BSResourceEntryRecord* old);  // 14042f0b0
extern "C" void BSResource_EntryQueue_Push_2ee60(void* tbl, void* ent, unsigned int n);  // 14042ee60
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long n, const char* src, const void* prefix);  // 140ecdeb0
extern "C" char ReturnFalse_cdbb0();  // 140ecdbb0
extern "C" void* BSResource_ID_ctor(void* tmp, const void* s);  // 140ed3e80
extern "C" char str_1417f75e0[];
extern "C" void (*DAT_142079500)();
extern "C" char* DAT_1431e1180;

namespace {
struct EntryRef {
    char* p;
    EntryRef() : p(0) {}
    ~EntryRef() {
        if (p) {
            Struct_140427f00_EntryRef_g* g = (Struct_140427f00_EntryRef_g*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium) manager base pointer
            long v = ((BSResourceEntry*)p)->refCount;  // src: GUESS (medium) refcount/state word
            long w;  // src: GUESS (medium) previous value seen by CAS loop
            do {
                for (;;) {
                    w = v;
                    if (v == 0x30000001) break;
                    v = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, v - 1, v);
                    if (v == w) return;
                }
                v = _InterlockedCompareExchange((volatile long*)&((BSResourceEntry*)p)->refCount, 0x40000000, 0x30000001);
            } while (v != 0x30000001);
            BSResource_EntryQueue_Push_2ee60(g->unk1F8, p, g->unk228 + 1);
        }
    }
};
}

extern "C" unsigned sub_140427f00(char* Source, s64* outRef /* src: GUESS (medium) */, Struct_140428120* ctx /* src: GUESS (low) */) {
    EntryRef entryRef;  // src: GUESS (medium) holds the looked-up entry until scope exit
    unsigned result = 1;  // src: GUESS (medium) 1 = failure default
    if (Source && *Source) {
        char Destination[0x104];  // src: GUESS (medium) resolved path buffer
        char* name = BSResource_PrepareName(Destination, 0x104, Source, str_Meshes);  // src: GUESS (medium)
        char tmp[12];  // src: GUESS (medium) scratch for key construction
        if (!ReturnFalse_cdbb0()) {
            char* g = g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
            void* key = BSResource_ID_ctor(tmp, name);  // src: GUESS (medium)
            void* entry = BSResource_EntryDB_GetOrCreateEntry_2bbb0(g + 0x110, key);  // src: GUESS (medium)
            if (entry) {
                result = BSResourceManager_AcquireResourceSlot(g + 0xD0, name, entry, &entryRef, ctx);
                goto L12;
            }
            goto L12;
        } else {
            char* g = g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
            void* key = BSResource_ID_ctor(tmp, name);  // src: GUESS (medium)
            int status = 1;  // src: GUESS (medium)
            void* entry = BSResource_EntryDB_GetOrCreateEntry_2bbb0(g + 0x110, key);  // src: GUESS (medium)
            if (entry) {
                status = BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_RequestEntry(g + 0xD0, name, entry, &entryRef, 1, ctx);
                if (status == 6) BSResource_IEntryDB_QRequestQueuedCB_instance();
            }
            result = status;
            if (status == 6) {
                result = BSResource_WaitForEntryState(g_BSResource_EntryDB_BSFaceGenDB_pInstance, &entryRef, 0);
            }
        }
    L12:
        if (!result) {
            long long newRef = ((Struct_140427f00_p*)entryRef.p)->triData;  // src: GUESS (medium)
            BSResourceEntryRecord* oldRef = (BSResourceEntryRecord*)*outRef;  // src: GUESS (medium) [retyped oldRef -> BSResourceEntryRecord: GUESS (confidence: low), read off the code]
            if (newRef == (s64)oldRef) return result;
            if (newRef) _InterlockedIncrement((volatile long*)newRef);
            *outRef = newRef;
            BSFaceGenDB_TRI_TriData_Release(oldRef);
            return result;
        }
    }
    {
        BSResourceEntryRecord* oldRef = (BSResourceEntryRecord*)(*outRef);  // src: GUESS (medium)
        if (!oldRef) return result;
        *outRef = 0;
        BSFaceGenDB_TRI_TriData_Release(oldRef);
    }
    return result;
}
