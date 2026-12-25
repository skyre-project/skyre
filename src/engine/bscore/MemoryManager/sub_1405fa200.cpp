// name: MemoryManager::RegisterNamedRecord  // src: GUESS (confidence: low) (keyed lookup via fbe40/f7950, builds a record, publishes it into registry +0x48, releases temps)
// sub_1405fa200: keyed lookup/create via fbe40/f7950/fba10, publish record into registry +0x48, release temps.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fa200_DAT_1432049c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa200_DAT_1432049c0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fa200_DAT_1432049c0) == 0x10, "Struct_1405fa200_DAT_1432049c0 layout");
}

namespace {
// Struct_1405fa200_registry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fa200_registry {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fa200_registry) == 0x50, "Struct_1405fa200_registry layout");
}

namespace {
// Struct_1405fa200_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa200_obj {
    char* unk00;  // 00
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1405fa200_obj) == 0x10, "Struct_1405fa200_obj layout");
}

// Opaque_1405f81a0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f81a0_self;

// Opaque_1405fa200_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fa200_a3;

// Opaque_1405fa200_refHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fa200_refHolder;

namespace {
// Struct_1405fa200_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fa200_rec {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fa200_rec) == 0x30, "Struct_1405fa200_rec layout");
}

struct BSStr;

extern "C" void* DAT_1432049c0;
extern "C" char DAT_141b58020[];

extern "C" void* BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool sub_1405f7950(void* a, void* b, void* c);
extern "C" unsigned long long* BNETRequester_UInt32ListRequestResponse_make_shared(void* out, const void* k, const void* name, const void* v, const void* a5);  // 1405fba10
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void sub_1405f7ea0(void* a, void* b);
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" __int64 sub_1405fa200(int recordId /* src: GUESS (low) */, void* keyName /* src: GUESS (low) */, Opaque_1405fa200_a3* a3 /* src: GUESS (low) */) {
    // ONE 0x30 lookup record (retail rsp0-0x38): v17 (+0x0), string v18_s (+0x8), v20 (+0x18), string v21_s
    // (+0x20); sub_1405fbe40 initialises it, sub_1405f7950 fills it (they were separate locals)
    struct {
        int v17;
        struct {
            const char* a;
            int b;
        } s18;
        int v20;
        struct {
            char* a;
            int b;
        } s21;
    } o = {};
    static_assert(sizeof(o) == 0x30, "retail size");
    int& v17 = o.v17;
    auto& v18_s = o.s18;
    const char*& v18 = v18_s.a;  // src: GUESS (low) lookup name string
    int& v19 = v18_s.b;  // src: GUESS (low) lookup field
    int& v20 = o.v20;  // src: GUESS (low) lookup field
    auto& v21_s = o.s21;
    char*& v21 = v21_s.a;  // src: GUESS (low) record name string
    int& v22 = v21_s.b;  // src: GUESS (low) record id slot
    const char* v14;  // src: GUESS (low) name fallback for the call
    void* v16[2];  // src: GUESS (low) out pair from sub_1405fba10
    void* v15[2];  // src: GUESS (low) pair passed to the publish call

    BSStringRecord_InitEmpty(&o);
    if (sub_1405f7950(((Struct_1405fa200_DAT_1432049c0*)g_pRequester)->unk08, keyName, &o)) {
        v22 = recordId;
        Opaque_1405f81a0_self* registry = (Opaque_1405f81a0_self*)g_pRequester;  // src: GUESS (medium) registry, publish target at +0x48
        const char* v8 = str_Empty_19;  // src: GUESS (low) default empty string
        if (v18)
            v8 = v18;
        v14 = v8;
        BNETRequester_UInt32ListRequestResponse_make_shared(v16, &o, &v14, &v22, a3);
        Struct_1405fa200_rec* rec = (Struct_1405fa200_rec*)v16[0];  // src: GUESS (low) new record
        rec->unk20 = v19;
        rec->unk24 = v20;
        BSStr* recName = (BSStr*)&rec->unk28;  // src: GUESS (low) embedded string at +0x28 [retyped recName -> BSStr: GUESS (confidence: medium), read off the code]
        const char* v7 = str_Empty_19;  // src: GUESS (low) default empty string
        if (v21)
            v7 = v21;
        BSString_Set_0d710(recName, v7, 0);
        Opaque_1405fa200_refHolder* refHolder = (Opaque_1405fa200_refHolder*)v16[1];  // src: GUESS (low) refcounted holder
        if (refHolder) {
            _InterlockedIncrement((volatile long*)((Struct_1405fa200_DAT_1432049c0*)refHolder)->unk08);
            refHolder = (Opaque_1405fa200_refHolder*)v16[1];
        }
        v15[0] = v16[0];
        v15[1] = v16[1];
        sub_1405f7ea0(((Struct_1405fa200_registry*)registry)->unk48, v15);
        if (refHolder) {
            // drop the extra reference taken above; destroy when last one goes
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1405fa200_DAT_1432049c0*)refHolder)->unk08, -1) == 1) {
                Struct_1405fa200_obj* obj = (Struct_1405fa200_obj*)v16[1];
                (*(void (**)(void*))(obj->unk00))(obj);
                if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
                    (*(void (**)(void*))(obj->unk00 + 8))(obj);
            }
        }
    }
    FreeBlockAndNull(&v21);
    FreeBlockAndNull(&v18);
    return 0;
}
