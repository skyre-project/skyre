// BGSLoadGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadGameBuffer.h
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "global_names.h"  // global names

namespace {
// Struct_140855090_DAT_143252a88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140855090_DAT_143252a88 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFreeIndex;                          // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1800];
    long long entries;  // 1818  src: GUESS (medium)
};
static_assert(sizeof(Struct_140855090_DAT_143252a88) == 0x1820, "Struct_140855090_DAT_143252a88 layout");
}

namespace {
// Struct_140855090_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140855090_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140855090_unk00) == 0x10, "Struct_140855090_unk00 layout");
}

namespace {
// Struct_140855090_factory: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855090_factory {
    Struct_140855090_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140855090_factory) == 0x8, "Struct_140855090_factory layout");
}

namespace {
// Struct_140855090_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855090_e {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140855090_factory* factory;    // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140855090_e) == 0x18, "Struct_140855090_e layout");
}

// Opaque_140855090_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140855090_ctx;
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void BGSLoadGameBuffer_LoadDataEndian(void* stream, void* dst, unsigned n, unsigned n2);  // 4th arg (r9d) is passed by retail callers (= n)
void BSCRC32_CRC_4Bytes(unsigned* out, int key);
void* BSTScatterTable_Lookup_55450(void* ctx, unsigned tag);
void CombatObjectSaveLoadManager_SetObject(void* ctx, unsigned tag, void* obj);
void dtor_1417a1240(void);
extern char DAT_143252a88[0x1820];  // factory hash map object
extern int DAT_1432542a8;  // its thread-safe-static guard
extern char DAT_1420b96b0[];  // chain sentinel
void* memset(void*, int, unsigned long long);
}
extern "C" __declspec(thread) void* tls_combatObjectSaveLoadManager;
typedef void* (*CreateFn)(void*);
typedef void (*ReadFn)(void*, void*);

// sub_140855090  name: ReadTaggedObject  // src: GUESS (confidence: medium) (type-tag read from stream, factory map lookup)
// sub_140855090 -- read a polymorphic object from a binary stream by type tag.
//   tag = stream.read<u32>();            (sub_140637e70(stream, &tag, 4, 4))
//   tag == 0         -> null
//   tag even         -> sub_140855450(<thread-local ctx ptr, module-TLS +0x698>, tag)    (default path)
//   tag odd          -> id = stream.read<u32>(); look `id` up in the global factory hash map
//                       (lazily constructed thread-safe static at DAT_143252a88, 0x1820 bytes: memset 0,
//                       count@+4, sentinel@+0x10 = &DAT_1420b96b0, bucket array ptr @+0x1818; atexit
//                       dtor_1417a1240); bucket entry = { int key; void* factory @+8; entry* next @+0x10 },
//                       hash = sub_140ce2570(&h, id), index = (count-1) & h, chain ends at the sentinel;
//                       obj = factory->vt[1](factory);
//                       sub_140855790(ctx, tag & ~1, obj); obj->vt[4](obj, stream); return obj.
// (A missing factory yields obj == null and retail still calls through it -- reproduced as-is.)
CombatProjectileAimController* BGSLoadGameBuffer::ReadTaggedObject() {
    SKD_FN(140855090);
    CombatProjectileAimController* obj = 0;  // src: GUESS (medium) (object read from factory)
    unsigned tag = 0;  // src: GUESS (high) (type tag read from stream)
    BGSLoadGameBuffer_LoadDataEndian(this, &tag, 4, 4);
    if (tag != 0) {
        if ((tag & 1) != 0) {
            int id = 0;  // src: GUESS (high) (factory lookup key)
            BGSLoadGameBuffer_LoadDataEndian(this, &id, 4, 4);
            Opaque_140855090_ctx* ctx = (Opaque_140855090_ctx*)tls_combatObjectSaveLoadManager;  // src: GUESS (medium) (load context passed to sub_140855790)
            if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard > _Init_thread_epoch) {
                _Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
                if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard == -1) {
                    memset(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, 0, 0x1820);
                    *(long long*)&((Struct_140855090_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->capacity = 0;
                    ((Struct_140855090_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->sentinel = AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data;
                    ((Struct_140855090_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->lastFreeIndex = 0;
                    ((Struct_140855090_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->entries = 0;
                    atexit(dtor_1417a1240);
                    _Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
                }
            }
            unsigned h;  // src: GUESS (medium) (hash of id)
            BSCRC32_CRC_4Bytes(&h, id);
            char* buckets = (char*)((Struct_140855090_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->entries;  // src: GUESS (medium) (bucket array)
            if (buckets != 0) {
                unsigned long long ix = ((Struct_140855090_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->capacity - 1U & h;  // src: GUESS (medium) (bucket index)
                Struct_140855090_e* e = (Struct_140855090_e*)(buckets + ix * 0x18);  // src: GUESS (medium) (chain entry)
                if (*(long long*)(buckets + 0x10 + ix * 0x18) != 0) {
                    do {
                        if (e->key == id) {
                            Struct_140855090_factory* factory = e->factory;  // src: GUESS (medium) (factory object)
                            if (factory != 0)
                                obj = (CombatProjectileAimController*)(*(CreateFn*)(factory->unk00)->unk08)(factory);
                            break;
                        }
                        e = (Struct_140855090_e*)e->next;
                    } while (&e->key != (int*)((Struct_140855090_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->sentinel);
                }
            }
            CombatObjectSaveLoadManager_SetObject(ctx, tag & 0xfffffffeu, obj);
            ((ReadFn)(*(const CombatProjectileAimController_vtbl**)obj)->LoadGame)(obj, this);  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            return (CombatProjectileAimController*)BSTScatterTable_Lookup_55450(tls_combatObjectSaveLoadManager, tag);  // retail: edx = tag
        }
    }
    return obj;
}
