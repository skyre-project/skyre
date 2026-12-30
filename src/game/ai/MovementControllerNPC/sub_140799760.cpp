// name: MovementControllerNPC::LoadKeyedEntries  // src: GUESS (confidence: low) (reads count from stream, resolves each key via lookup, then calls vfunc +0x60 with stream)
// sub_140799760: deserializes keyed entries from stream a2 and dispatches vfunc +0x60 on resolved ref-counted objects
#include "types/MovementAgent.h"
#include "polymorphic_object.h"
#include "types/PathingStreamLoadGame.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140799760_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140799760_vftable {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140799760_vftable) == 0x68, "Struct_140799760_vftable layout");
}

namespace {
// Struct_140799760_resolver: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140799760_resolver {
    void* controller;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140799760_resolver) == 0x8, "Struct_140799760_resolver layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool MovementControllerAI_GetMovementAgent(void* self, void* target, void* out);  // 1412155c0
extern "C" unsigned char MovementAgent_GetTypeFromSaveType(char key, void* outValue);  // 1412201b0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14179da50(void);

extern "C" char DAT_1420b80b4[];
extern "C" char DAT_14324f418[];
extern "C" unsigned long long DAT_14324f41c;
extern "C" unsigned int DAT_14324f424;
extern "C" void* DAT_14324f428;
extern "C" unsigned long long DAT_14324f730;
extern "C" int DAT_14324f738;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct RefObj {
    Struct_140799760_vftable* vftable;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
    __forceinline void reset(RefObj* rhs) {
        if (rhs != p) {
            RefObj* old = p;
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            p = rhs;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
            }
        }
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};

struct ScatterEntry {
    char* key;
    void* value;
    ScatterEntry* next;
};

}  // namespace

extern "C" void sub_140799760(Struct_140799760_resolver* resolver /* src: GUESS (low) */, PathingStreamLoadGame* stream /* src: GUESS (high) */) {
    unsigned int entryCount = 0;  // src: GUESS (high) loop bound read from stream
    stream->DoRead_4(&entryCount);
    int keepGoing = 1;  // src: GUESS (medium) cleared when a key fails to resolve
    unsigned int index = 0;  // src: GUESS (medium) loop counter
    if (entryCount > 0) {
        do {
            if (keepGoing != 1) {
                break;
            }
            FixedStr key;
            unsigned int streamVersion = stream->GetDynamicDataVersionNumber();  // src: GUESS (medium) version gate at 0x36
            if (streamVersion < 0x36) {
                ((void (*)(void*, FixedStr*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead)(stream, &key);
            } else {
                unsigned char keyIndex = 0;  // src: GUESS (medium) index read from stream
                stream->DoRead_8(&keyIndex);
                MovementAgent_GetTypeFromSaveType(keyIndex, &key.data);
            }

            SmartPtr ref;  // src: GUESS (medium) resolved ref-counted object
            if (!MovementControllerAI_GetMovementAgent(resolver->controller, &key, &ref.p)) {
                RefObj* resolved = nullptr;  // src: GUESS (low) object created on lookup miss
                if (MovementControllerAI_LoadSet_guard_2 > _Init_thread_epoch) {
                    crt_Init_thread_header(&MovementControllerAI_LoadSet_guard_2);
                    if (MovementControllerAI_LoadSet_guard_2 == -1) {
                        memset(MovementControllerAI_LoadSet_static_data_4, 0, 0x320);
                        MovementControllerAI_LoadSet_static_ptr_4 = 0;
                        MovementControllerAI_LoadSet_static_int_2 = 0;
                        MovementControllerAI_LoadSet_static_ptr_5 = MovementControllerAI_LoadSet_static_data_2;
                        MovementControllerAI_LoadSet_static_ptr_6 = 0;
                        crt_atexit(dtor_14179da50);
                        crt_Init_thread_footer(&MovementControllerAI_LoadSet_guard_2);
                    }
                }
                unsigned int keyHash = 0;  // src: GUESS (medium) hash of key.data
                BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)key.data);
                if (MovementControllerAI_LoadSet_static_ptr_6) {
                    ScatterEntry* bucket = (ScatterEntry*)(MovementControllerAI_LoadSet_static_ptr_6 + 0x18ULL * (keyHash & ((unsigned int)MovementControllerAI_LoadSet_static_ptr_4 - 1)));  // src: GUESS (medium) hash bucket
                    if (bucket->next != nullptr) {
                        void* tableEnd = MovementControllerAI_LoadSet_static_ptr_5;  // src: GUESS (low) chain terminator
                        while (bucket->key != key.data) {
                            bucket = bucket->next;
                            if (bucket == tableEnd) {
                                goto done_lookup;
                            }
                        }
                        if (bucket->value) {
                            resolved = (*(RefObj * (**)(void*))(*(char**)bucket->value + 0x8))(bucket->value);
                        }
                    }
                }
            done_lookup:
                ref.reset(resolved);
            }

            if (ref.p) {
                ((MovementAgent*)ref.p)->LoadGame(stream);
            } else {
                keepGoing = 0;
            }
            ++index;
        } while (index < entryCount);
    }
}
