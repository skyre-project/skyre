// name: SkyrimScript::FragmentSystem::GetOrCreateSceneFragments  // src: GUESS (confidence: medium) (form id lookup, creates the record if missing; users load the scene form's begin, end and phase fragments)
// Reconstructed sub_1409b5d90: TLS-tagged lookup/alloc of a 0x78-byte refcounted object, swap into *a3, then sub_1409b6e70.
#include "types/Struct_1409b5d90.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420bc9fc[];
extern "C" char DAT_1420bc9ec[];

extern "C" long long BSTHashMap_Lookup_b7a00(char* self, int* key, void**);  // 1409b7a00
extern "C" char HashMap_InsertOrReplace(void* self, void* key, void* a3, void* v10, unsigned long long extra);  // 1409b6e70
extern "C" void ReleaseRefCountedObject_b90e0(void* p);  // 1409b90e0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1409b5d90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5d90_self {
    unsigned char _pad_0[0x70];
    unsigned char table[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char tableBody[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b5d90_self) == 0x80, "Struct_1409b5d90_self layout");
}

namespace {
// Struct_1409b5d90_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5d90_out {
    void* fragments;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b5d90_out) == 0x8, "Struct_1409b5d90_out layout");
}
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long sub_1409b5d90(Struct_1409b5d90_self* self /* src: GUESS (high) */, int id /* src: GUESS (medium) */, Struct_1409b5d90_out* out /* src: GUESS (medium) */) {
    long long result;
    unsigned int* tlsSlot;  // src: GUESS (medium)
    Struct_1409b5d90* objRef;  // src: GUESS (medium)
    int key;  // src: GUESS (medium)
    unsigned int savedTls;  // src: GUESS (medium)
    Struct_1409b5d90* obj;  // src: GUESS (medium)
    Struct_1409b5d90* oldObj;  // src: GUESS (medium)

    key = id;
    result = BSTHashMap_Lookup_b7a00((char*)&self->table, &key, (void**)out);
    if (!(char)result || !out->fragments) {
        // Save the TLS slot value and set it to 0x18 while the object is built.
        tlsSlot = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        savedTls = *tlsSlot;
        *tlsSlot = 0x18;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1409b5d90* alloc = (Struct_1409b5d90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (low)
        obj = alloc;
        objRef = alloc;
        if (alloc) {
            crt_memset(alloc, 0, 0x78);  // src: GUESS (low)
            obj->unk00 = 0;
            obj->unk08 = 0;
            obj->unk10 = 0;
            *(unsigned long long*)&obj->unk24 = 0;
            obj->unk2C = 0;
            obj->unk30 = g_InsertNestedMapEntry_data_2;
            obj->unk40 = 0;
            *(unsigned long long*)&obj->unk54 = 0;
            obj->unk5C = 0;
            obj->unk60 = g_BSScript_Internal_VirtualMachine_GetOrCreateObjectInstance_data;
            obj->unk70 = 0;
            _InterlockedIncrement((volatile long*)obj);
        } else {
            obj = 0;
        }
        oldObj = (Struct_1409b5d90*)out->fragments;
        if (obj != oldObj) {
            if (obj)
                _InterlockedIncrement((volatile long*)obj);
            out->fragments = obj;
            ReleaseRefCountedObject_b90e0(oldObj);
        }
        ReleaseRefCountedObject_b90e0(obj);
        HashMap_InsertOrReplace(&self->tableBody, &key, out, &objRef, 0xFFFFFFFFFFFFFFFEULL);
        result = savedTls;
        *tlsSlot = savedTls;
    }
    return result;
}
