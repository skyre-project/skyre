// name: GASSharedObject::Flush::DataWriter::Visit  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.429))
// sub_140dce5e0: Scaleform value visitor/serializer dispatch by value type tag (0..6)
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseGFxString_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseGFxString_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140dce5e0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dce5e0_a2 {
    unsigned char _pad_0[0x18];
    unsigned int length;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140dce5e0_table_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dce5e0_table_el_2 {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140dce5e0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dce5e0_table_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140dce5e0_nodeObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dce5e0_nodeObj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce5e0_nodeObj) == 0x14, "Struct_140dce5e0_nodeObj layout");
}

namespace {
// Struct_140dce5e0_sinkVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dce5e0_sinkVtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dce5e0_sinkVtbl) == 0x20, "Struct_140dce5e0_sinkVtbl layout");
}

namespace {
// Struct_140dce5e0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dce5e0_table {
    unsigned char _pad_0[0x8];
    long long mask;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dce5e0_table) == 0x10, "Struct_140dce5e0_table layout");
}

namespace {
// Struct_140dce5e0_objKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dce5e0_objKey {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce5e0_objKey) == 0x28, "Struct_140dce5e0_objKey layout");
}

namespace {
// Struct_140dce5e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dce5e0_a1 {
    unsigned char _pad_0[0x8];
    long long table;                    // 08  src: GUESS (low)
    void* env;                        // 10  src: GUESS (medium)
    void* sink;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dce5e0_a1) == 0x20, "Struct_140dce5e0_a1 layout");
}

namespace {
// Struct_140dce5e0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dce5e0_slot {
    long long nextInChain;                    // 00  src: GUESS (medium)
    long long key;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dce5e0_slot) == 0x10, "Struct_140dce5e0_slot layout");
}

struct Obj;
struct Val;

extern "C" char vtbl_141a279a8[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long* GString_ctor_fc5b0(long long* outStr, void* a2, long long length);  // 140cfc5b0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void** GString_ctor_fc900(void** outStr, const void* src, size_t len);  // 140cfc900
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void sub_140d6fd00(void* self, double a2);
extern "C" void sub_140d70770(void** a);
extern "C" void GDoubleFormatter_Convert(void* doubleFormatter);  // 140d71090
extern "C" unsigned long long sub_140d729a0(char* a);
extern "C" void* GHashSetBase_add(void* tableHandle, void* heapOwner, void* keyValuePair, long long hashMask);  // 140dcc5b0

namespace {

struct DoubleFormatter {
    void* hdr[3];
    void* vtbl2;
    char buf[0x190];
};

__forceinline void ReleaseGFxString(void* strPtr) {
    char* base = (char*)((uintptr_t)strPtr & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseGFxString_base*)base)->unk08[0], -1) == 1) {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, base);
    }
}

}  // namespace

extern "C" void sub_140dce5e0(Struct_140dce5e0_a1* sinkHolder /* src: GUESS (low) */, const void*** keyDesc /* src: GUESS (low) */, char* valueSource /* src: GUESS (low) */) {
    void* keyStr;
    const void** desc = *keyDesc;
    GString_ctor_fc900(&keyStr, *desc, ((Struct_140dce5e0_a2*)desc)->length);

    switch ((unsigned char)*valueSource) {
    case 0: {
        void* valStr;
        GString_ctor_fc860(&valStr, "");
        void* sink = sinkHolder->sink;
        (*(void (**)(void*, void**, void**, unsigned int))(*(char**)sink + 0x20))(sink, &keyStr, &valStr, 0);
        ReleaseGFxString(valStr);
        break;
    }
    case 1: {
        void* valStr;
        GString_ctor_fc860(&valStr, "");
        void* sink = sinkHolder->sink;
        (*(void (**)(void*, void**, void**, unsigned int))(*(char**)sink + 0x20))(sink, &keyStr, &valStr, 1);
        ReleaseGFxString(valStr);
        break;
    }
    case 2: {
        bool b = GASValue_ToBool(valueSource, (long long)sinkHolder->env);
        void* valStr;
        GString_ctor_fc860(&valStr, b ? "true" : "false");
        void* sink = sinkHolder->sink;
        (*(void (**)(void*, void**, void**, unsigned int))(*(char**)sink + 0x20))(sink, &keyStr, &valStr, 2);
        ReleaseGFxString(valStr);
        break;
    }
    case 3:
    case 4: {
        double d = GASValue_ToNumber((Val*)valueSource, (char*)sinkHolder->env);
        DoubleFormatter fmt;
        sub_140d6fd00(&fmt, d);
        GDoubleFormatter_Convert(&fmt);
        unsigned long long len = sub_140d729a0((char*)&fmt);
        long long valStr;
        GString_ctor_fc5b0(&valStr, &fmt.vtbl2, len);
        void* sink = sinkHolder->sink;
        (*(void (**)(void*, void**, long long*, unsigned int))(*(char**)sink + 0x20))(sink, &keyStr, &valStr, 3);
        ReleaseGFxString((void*)valStr);
        fmt.vtbl2 = vtbl_141a279a8;
        sub_140d70770((void**)&fmt);
        break;
    }
    case 5: {
        long long strNode;
        GASValue_ToStringImpl(valueSource, &strNode, (long long)sinkHolder->env, -1, 0);
        void* valStr;
        GString_ctor_fc860(&valStr, *(const char**)strNode);
        Obj* nodeObj = (Obj*)strNode;
        if ((((Struct_140dce5e0_nodeObj*)nodeObj)->refCount)-- == 1) {
            GASStringNode_ReleaseNode(nodeObj);
        }
        void* sink = sinkHolder->sink;
        (*(void (**)(void*, void**, void**, unsigned int))(*(char**)sink + 0x20))(sink, &keyStr, &valStr, 4);
        ReleaseGFxString(valStr);
        break;
    }
    case 6: {
        long long objPtr = GASValue_ToObject(valueSource, (long long*)sinkHolder->env);
        Struct_140dce5e0_table* table = (Struct_140dce5e0_table*)sinkHolder->table;
        Struct_140dce5e0_objKey* objKey = (Struct_140dce5e0_objKey*)objPtr;
        long long foundEntry = 0;
        if (table) {
            long long mask = table->mask;
            long long idx = objPtr & mask;
            long long cur = idx;
            Struct_140dce5e0_slot* slot = (Struct_140dce5e0_slot*)&((Struct_140dce5e0_table_el_2*)table)[(idx + 2 * (idx + 1))];
            if (slot->nextInChain != -2 && (slot->key & mask) == idx) {
                for (;;) {
                    long long k = slot->key;
                    if ((k & mask) == idx && k == objPtr) {
                        if (cur >= 0) {
                            foundEntry = (unsigned long long)&((Struct_140dce5e0_table_el*)table)[(cur + 1)];
                        }
                        break;
                    }
                    cur = slot->nextInChain;
                    if (cur == -1) {
                        break;
                    }
                    slot = (Struct_140dce5e0_slot*)&((Struct_140dce5e0_table_el_2*)table)[(cur + 2 * (cur + 1))];
                }
            }
        }
        long long foundPtr = foundEntry ? (foundEntry + 8) : 0;
        if (!foundPtr) {
            long long* pair[2];
            pair[0] = (long long*)&objKey;
            pair[1] = (long long*)&objKey;
            GHashSetBase_add(&sinkHolder->table, &sinkHolder->table, pair, objPtr);
            char* innerObj = (char*)&objKey->objectInterface;
            int kind = (*(int (**)(void*))(*(char**)innerObj + 0x10))(innerObj);
            void* sink = sinkHolder->sink;
            Struct_140dce5e0_sinkVtbl* sinkVtbl = (Struct_140dce5e0_sinkVtbl*)*(void**)sink;
            if (kind == 7) {
                (*(void (**)(void*, void**))sinkVtbl->unk18)(sink, &keyStr);
                char* inner = (char*)&objKey->objectInterface;
                (*(void (**)(void*, long long, char*, long long, long long))(*(char**)inner + 0x40))(
                    inner, (long long)sinkHolder->env + 0xF0, (char*)sinkHolder, 0, 0);
                void* sinkAfter = sinkHolder->sink;
                (*(void (**)(void*))(*(char**)sinkAfter + 0x30))(sinkAfter);
            } else {
                (*(void (**)(void*, void**))sinkVtbl->unk10)(sink, &keyStr);
                char* inner = (char*)&objKey->objectInterface;
                (*(void (**)(void*, long long, char*, long long, long long))(*(char**)inner + 0x40))(
                    inner, (long long)sinkHolder->env + 0xF0, (char*)sinkHolder, 0, 0);
                void* sinkAfter = sinkHolder->sink;
                (*(void (**)(void*))(*(char**)sinkAfter + 0x28))(sinkAfter);
            }
        }
        break;
    }
    default:
        break;
    }

    ReleaseGFxString(keyStr);
}
