// name: MovementControllerNPC::LoadNamedObjects  // src: GUESS (confidence: medium) (reads count and names from stream, resolves each via lookup or factory table, then calls virtual 0x7)
// sub_1407999d0: deserializes a sequence of named objects from a stream via factory lookup
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407999d0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407999d0_vftable {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407999d0_vftable) == 0x78, "Struct_1407999d0_vftable layout");
}

namespace {
// Struct_1407999d0_lookupCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407999d0_lookupCtx {
    void* controller;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407999d0_lookupCtx) == 0x8, "Struct_1407999d0_lookupCtx layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool MovementControllerAI_GetMovementArbiter(void* self, void* a2, void* resultRef);  // 1412154f0
extern "C" unsigned char MovementArbiter_GetTypeFromSaveType(char key, void* outValue);  // 1412209b0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_14179da60();

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1420b80b0[];
extern "C" char DAT_14324f0e8[];
extern "C" unsigned long long DAT_14324f0ec;
extern "C" unsigned int DAT_14324f0f4;
extern "C" void* DAT_14324f0f8;
extern "C" unsigned long long DAT_14324f400;
extern "C" int DAT_14324f408;

namespace {

struct RefObject {
    Struct_1407999d0_vftable* vftable;
    volatile long refCount;
};

struct SmartPtr {
    RefObject* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        RefObject* cur = p;
        if (cur) {
            if (_InterlockedExchangeAdd(&cur->refCount, -1) == 1) {
                (*(void(__fastcall**)(RefObject*, unsigned int))cur->vftable)(cur, 1);
            }
        }
    }
    __forceinline void reset(RefObject* next) {
        RefObject* old = p;
        if (next != old) {
            if (next) {
                _InterlockedIncrement(&next->refCount);
            }
            p = next;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    (*(void(__fastcall**)(RefObject*, unsigned int))old->vftable)(old, 1);
                }
            }
        }
    }
};

struct FixedString {
    char* data;
    __forceinline FixedString() : data(nullptr) {}
    __forceinline ~FixedString() {
        BSFixedString_Release(this);
    }
};

struct TableEntry {
    char* key;
    void* value;
    TableEntry* next;
};

}  // namespace

extern "C" void sub_1407999d0(Struct_1407999d0_lookupCtx* lookupCtx /* src: GUESS (low) */, PathingStreamLoadGame* stream /* src: GUESS (medium) */) {
    unsigned int entryCount = 0;  // src: GUESS (medium)
    ((void (*)(void*, unsigned int*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, &entryCount);
    bool allResolved = true;  // src: GUESS (medium)
    unsigned int loopIdx = 0;  // src: GUESS (medium)
    if (entryCount > 0) {
        do {
            if (!allResolved) {
                break;
            }
            FixedString name;
            if (((unsigned int (*)(void*))(*(PathingStreamLoadGame_vtbl**)(stream))->GetDynamicDataVersionNumber)(stream) < 0x36u) {
                ((void (*)(void*, FixedString*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead)(stream, &name);
            } else {
                unsigned char idx = 0;
                ((void (*)(void*, unsigned char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_8)(stream, &idx);
                MovementArbiter_GetTypeFromSaveType(idx, &name.data);
            }

            SmartPtr obj;
            if (!MovementControllerAI_GetMovementArbiter(lookupCtx->controller, &name, &obj.p)) {
                RefObject* created = nullptr;
                if (MovementControllerAI_LoadSet_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&MovementControllerAI_LoadSet_guard);
                    if (MovementControllerAI_LoadSet_guard == -1) {
                        memset(MovementControllerAI_LoadSet_static_data_3, 0, 0x320);
                        MovementControllerAI_LoadSet_static_ptr = 0;
                        MovementControllerAI_LoadSet_static_int = 0;
                        MovementControllerAI_LoadSet_static_ptr_2 = MovementControllerAI_LoadSet_static_data;
                        MovementControllerAI_LoadSet_static_ptr_3 = 0;
                        crt_atexit(sub_14179da60);
                        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard);
                    }
                }

                unsigned int hash = 0;
                BSCRC32_CRC_8Bytes(&hash, reinterpret_cast<unsigned long long>(name.data));
                TableEntry* table = reinterpret_cast<TableEntry*>(MovementControllerAI_LoadSet_static_ptr_3);
                if (table) {
                    TableEntry* entry = &table[hash & (static_cast<unsigned int>(MovementControllerAI_LoadSet_static_ptr) - 1)];
                    if (entry->next != nullptr) {
                        TableEntry* sentinel = static_cast<TableEntry*>(MovementControllerAI_LoadSet_static_ptr_2);
                        while (entry->key != name.data) {
                            entry = entry->next;
                            if (entry == sentinel) {
                                goto done_lookup;
                            }
                        }
                        if (entry->value) {
                            created = (*(RefObject * (__fastcall**)(void*))(*(char**)entry->value + 0x08))(entry->value);
                        }
                    }
                }
            done_lookup:
                obj.reset(created);
            }

            if (obj.p) {
                (*(void(__fastcall**)(RefObject*, void*))(obj.p->vftable)->unk70)(obj.p, stream);
            } else {
                allResolved = false;
            }
            ++loopIdx;
        } while (loopIdx < entryCount);
    }
}
