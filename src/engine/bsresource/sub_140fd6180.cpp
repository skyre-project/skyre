// name: BSResource_Shutdown  // src: GUESS (confidence: medium) (releases globals, flushes cached entries with refcounting, clears the TLS tag on exit; looks like te)
// Saves TLS tag word (+0x768), sets 0xE, walks cached objects with refcounting, releases globals, restores tag.
#include "types/BSResource__IEntryDB.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fd6180_tlsBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd6180_tlsBase_2 {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140fd6180_tlsBase_2) == 0x76C, "Struct_140fd6180_tlsBase_2 layout");
}

namespace {
// Struct_140fd6180_tlsBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd6180_tlsBase {
    unsigned char _pad_0[0x9E5];
    char unk9E5;  // 9E5
};
static_assert(sizeof(Struct_140fd6180_tlsBase) == 0x9E6, "Struct_140fd6180_tlsBase layout");
}

namespace {
// Struct_140fd6180_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6180_entry {
    unsigned char _pad_0[0xC];
    unsigned int state;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd6180_entry) == 0x10, "Struct_140fd6180_entry layout");
}

namespace {
// Struct_140fd6180_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd6180_obj {
    unsigned char _pad_0[0x110];
    char* entries;                       // 110  src: GUESS (medium)
    unsigned int capacity;                // 118  src: GUESS (medium)
    unsigned char _pad_11C[0x10];
    int expected;  // 12C  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd6180_obj) == 0x130, "Struct_140fd6180_obj layout");
}

namespace {
// Struct_140fd6180_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd6180_mgr {
    unsigned char _pad_0[0x4];
    unsigned int thirdExtension;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int secondExtension;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned int firstExtension;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd6180_mgr) == 0x20, "Struct_140fd6180_mgr layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" long long DAT_1431a4fb0;
extern "C" long long DAT_143327890;
extern "C" long long DAT_14331c518;
extern "C" char DAT_1420b6390[];

extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSResource_EntryDB_BSTextureDB_DBTraits_FlushReleases(void* self, char drainAll);  // 140fd83c0
extern "C" void* BSTextureDB_GetExtensionIDs(void);  // 140fd8670
extern "C" unsigned int BSResource_RemoveEntryByKey(unsigned int id, void* out);  // 140ece880

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140fd6180() {
    Struct_140fd6180_tlsBase* tlsBase = (Struct_140fd6180_tlsBase*)*(void**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagGuard((unsigned*)&((Struct_140fd6180_tlsBase_2*)tlsBase)->memContext, 0xE);  // src: GUESS (medium)
    s64 outVal;  // src: GUESS (low)

    Struct_140fd6180_mgr* mgr = (Struct_140fd6180_mgr*)BSTextureDB_GetExtensionIDs();  // src: GUESS (low)
    BSResource_RemoveEntryByKey(mgr->firstExtension, &outVal);
    mgr = (Struct_140fd6180_mgr*)BSTextureDB_GetExtensionIDs();
    BSResource_RemoveEntryByKey(mgr->secondExtension, &outVal);
    mgr = (Struct_140fd6180_mgr*)BSTextureDB_GetExtensionIDs();
    BSResource_RemoveEntryByKey(mgr->thirdExtension, &outVal);

    {
        char* globalObj = (char*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (low)
        ((BSResource__IEntryDB*)globalObj)->CancelLoads();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    tlsBase->unk9E5 = 0;
    BSResource_EntryDB_BSTextureDB_DBTraits_FlushReleases((void*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS, 1);
    tlsBase->unk9E5 = 0;

    Struct_140fd6180_obj* obj = (Struct_140fd6180_obj*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium)
    long expected = obj->expected;  // src: GUESS (medium)
    long masked;  // src: GUESS (medium)
    do {
        masked = expected & 0x7FFFFFFF;
        expected = _InterlockedCompareExchange((volatile long*)&obj->expected, masked + 1, masked);
    } while (masked != expected);

    for (unsigned int index = 0; index < obj->capacity; index = index + 1) {  // src: GUESS (medium)
        Struct_140fd6180_entry* entry = (Struct_140fd6180_entry*)((char**)obj->entries)[index];  // src: GUESS (medium)
        if (entry && (char*)entry != BSResource_QTombstone_deadbeef &&
            (((entry->state & 0x70000000) - 0x30000000) & 0xEFFFFFFF) == 0) {
            NiRefObject* entryRef = (NiRefObject*)(((char**)obj->entries)[index]);  // src: GUESS (medium)
            _InterlockedIncrement((volatile long*)&entryRef->unk0C);
            ReleasePooledNodeRef(entryRef);
        }
    }
    _InterlockedDecrement((volatile long*)&obj->expected);
    _mm_mfence();

    char* cached = (char*)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (medium)
    if (cached) {
        ((PolymorphicObject*)cached)->DeletingDtor(0);
        g_BSTSingletonSDMBase_QInstancePtr_pinstanceS = 0;
    }
    if (g_BSTextureDB_Initialize_ptr == g_pITextureDB) {
        if (!g_BSTextureDB_Initialize_ptr)
            goto done;
        g_pITextureDB = 0;
    }
    if (g_BSTextureDB_Initialize_ptr) {
        char* other = (char*)g_BSTextureDB_Initialize_ptr;  // src: GUESS (medium)
        ((PolymorphicObject*)other)->DeletingDtor(1);
    }
done:;
}
