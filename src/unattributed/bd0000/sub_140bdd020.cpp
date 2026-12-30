// name: CreateFactoryInstanceFromRecord  // src: GUESS (confidence: low) (hashes string at record+0x14 into lazy factory table, calls factory vtable create, validates result )
// sub_140bdd020: looks up a factory by string in a lazy-initialized hash table and creates an instance.
#include <string.h>
#include "polymorphic_object.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bdd020_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd020_record {
    unsigned char _pad_0[0x14];
    unsigned char typeName[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdd020_record) == 0x18, "Struct_140bdd020_record layout");
}

namespace {
// Struct_140bdd020_keyStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdd020_keyStr {
    void* targetKey;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdd020_keyStr) == 0x8, "Struct_140bdd020_keyStr layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_141789060();

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1431e1108;
extern "C" char DAT_1431e0de8[];
extern "C" unsigned long long DAT_1431e0dec;
extern "C" unsigned int DAT_1431e0df4;
extern "C" void* DAT_1431e0df8;
extern "C" void* DAT_1431e1100;
extern "C" char DAT_1420b02f0[];

namespace {

struct FixedStr {
    char* data;
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct Entry {
    char* key;
    void* val;
    Entry* next;
};

struct Obj {
    void** vftable;
};

}  // namespace

extern "C" void* sub_140bdd020(Struct_140bdd020_record* record /* src: GUESS (medium) */) {
    FixedStr name;  // src: GUESS (medium) // holds the looked-up string, freed by the destructor
    Struct_140bdd020_keyStr* keyStr /* src: GUESS (medium) */ = (Struct_140bdd020_keyStr*)BSFixedString_ctor_b0f90(&name.data, (char*)&record->typeName);
    Obj* factoryInst /* src: GUESS (medium) */ = nullptr;

    // Lazy one-time init of the factory table, guarded by a TLS-relative counter.
    if (CreateFactoryInstanceFromRecord_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CreateFactoryInstanceFromRecord_guard);
        if (CreateFactoryInstanceFromRecord_guard == -1) {
            memset(CreateFactoryInstanceFromRecord_static_data_2, 0, 0x320);
            CreateFactoryInstanceFromRecord_static_qword = 0;
            CreateFactoryInstanceFromRecord_static_int = 0;
            CreateFactoryInstanceFromRecord_static_pScatterEntry = CreateFactoryInstanceFromRecord_static_data;
            CreateFactoryInstanceFromRecord_static_pScatterEntry_2 = nullptr;
            crt_atexit(sub_141789060);
            crt_Init_thread_footer(&CreateFactoryInstanceFromRecord_guard);
        }
    }

    unsigned int keyHash /* src: GUESS (medium) */;
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)keyStr->targetKey);
    Entry* bucketTable /* src: GUESS (medium) */ = (Entry*)CreateFactoryInstanceFromRecord_static_pScatterEntry_2;
    if (bucketTable) {
        Entry* bucket /* src: GUESS (medium) */ = &bucketTable[keyHash & ((unsigned int)CreateFactoryInstanceFromRecord_static_qword - 1)];
        if (bucket->next != nullptr) {
            char* targetKey /* src: GUESS (medium) */ = (char*)keyStr->targetKey;
            Entry* sentinel /* src: GUESS (medium) */ = (Entry*)CreateFactoryInstanceFromRecord_static_pScatterEntry;
            while (bucket->key != targetKey) {
                bucket = bucket->next;
                if (bucket == sentinel)
                    goto done_search;
            }
            Obj* factory /* src: GUESS (medium) */ = (Obj*)bucket->val;
            if (factory) {
                factoryInst = ((Obj * (*)(Obj*, void*)) factory->vftable[1])(factory, sentinel);
            }
        }
    }

done_search:
    BSFixedString_Release(&name.data);
    // Accept the new instance if it validates against the record; otherwise release it.
    if (!factoryInst || ((bool (*)(Obj*, char*))factoryInst->vftable[1])(factoryInst, (char*)record))
        return factoryInst;  // src: GUESS (low)
    ((PolymorphicObject*)factoryInst)->DeletingDtor(1);
    return nullptr;
}
