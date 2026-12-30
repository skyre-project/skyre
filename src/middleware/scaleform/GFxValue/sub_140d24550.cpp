// name: GASGlobalContext::FindClassName  // src: SCALEFORM_SDK (same string literals 0.688, 8 matched callees agree; declared GASString GASGlobalContext::FindClassName(GASEnvironment *,GASObjectInterface *))
// sub_140d24550: Scaleform AS2 global object / prototype name lookup
#include "types/GASObject.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include <stdint.h>

namespace {
// Struct_ReleaseRefPair_c0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseRefPair_c0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_ReleaseRefPair_c1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseRefPair_c1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d24550_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d24550_unk20_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d24550_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d24550_unk10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d24550_curTable_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d24550_curTable_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140d24550_curTable_el) == 0x30, "Struct_140d24550_curTable_el layout");
}

namespace {
// Struct_140d24550_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d24550_a1 {
    unsigned char _pad_0[0x180];
    long long unknownString;  // 180  src: GUESS (low)
    unsigned char _pad_188[0xF0];
    unsigned char prototypeName[0x8];  // 278  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24550_a1) == 0x280, "Struct_140d24550_a1 layout");
}

namespace {
// Struct_140d24550_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d24550_v {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24550_v) == 0x14, "Struct_140d24550_v layout");
}

namespace {
// Struct_140d24550_curTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d24550_curTable {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char firstValue[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d24550_curTable) == 0x28, "Struct_140d24550_curTable layout");
}

namespace {
// Struct_140d24550_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d24550_t2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    long long entries;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24550_t2) == 0x18, "Struct_140d24550_t2 layout");
}

namespace {
// Struct_140d24550_entryBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d24550_entryBase {
    unsigned char _pad_0[0x18];
    long long memberName;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24550_entryBase) == 0x20, "Struct_140d24550_entryBase layout");
}

namespace {
// Struct_140d24550_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d24550_table {
    unsigned char _pad_0[0x8];
    unsigned long long capacity;           // 08  src: GUESS (low)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24550_table) == 0x18, "Struct_140d24550_table layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long* GASString_plus_08f80(long long* self, long long* result, const char* text);  // 140d08f80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40: a3: retail r8, passed through to sub_140d0d4c0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

namespace {

struct RefPair {
    char* p0;
    char* p1;
    unsigned char flags;
};

__forceinline void ReleaseRefPair(RefPair& r) {
    unsigned char f = r.flags;
    if ((f & 2) == 0) {
        char* c0 = r.p0;
        if (c0) {
            int rc = ((Struct_ReleaseRefPair_c0*)c0)->unk10;
            if ((rc & 0x3FFFFFF) != 0) {
                ((Struct_ReleaseRefPair_c0*)c0)->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(c0);
                f = r.flags;
            }
        }
    }
    r.p0 = 0;
    if ((f & 1) == 0) {
        char* c1 = r.p1;
        if (c1) {
            int rc = ((Struct_ReleaseRefPair_c1*)c1)->unk10;
            if ((rc & 0x3FFFFFF) != 0) {
                ((Struct_ReleaseRefPair_c1*)c1)->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(c1);
            }
        }
    }
}

}  // namespace

extern "C" long long* sub_140d24550(GASGlobalContext* global /* src: GUESS (medium) */, GASEnvironment* outRef /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, char* iface /* src: GUESS (medium) */) {
    int flags = 0;
    if (!iface) {
        Struct_140d24550_v* v = (Struct_140d24550_v*)((Struct_140d24550_a1*)global)->unknownString;
        outRef->__vftable = v;
        ++v->refCount;
        return (long long*)outRef;
    }

    unsigned int t = (*(unsigned int (**)(char*))(*(char**)iface + 0x10))(iface);
    long long target;
    if (t - 2 <= 3) {
        char* adj = iface - 0x98;
        target = (*(long long (**)(char*))(*(char**)adj + 0x208))(adj);
    } else {
        target = (long long)(iface - 0x20);
    }

    void** tablePtr = &global->pGlobal->Members;
    Struct_140d24550_table* table = (Struct_140d24550_table*)*tablePtr;
    long long idx;
    if (table) {
        uint64_t cap = table->capacity;
        idx = 0;
        long long* p = (long long*)&table->entries;
        do {
            if (*p != -2LL)
                break;
            ++idx;
            p += 6;
        } while ((uint64_t)idx <= cap);
    } else {
        tablePtr = 0;
        idx = 0;
    }

    RefPair ref;
    char val[32];

    while (true) {
        Struct_140d24550_curTable* curTable;
        if (!tablePtr || (curTable = (Struct_140d24550_curTable*)*tablePtr) == 0 || idx > curTable->sizeMask) {
            Struct_140d24550_v* v = (Struct_140d24550_v*)((Struct_140d24550_a1*)global)->unknownString;
            outRef->__vftable = v;
            ++v->refCount;
            return (long long*)outRef;
        }

        char* entryVal = (char*)&((Struct_140d24550_unk20_el*)(&curTable->firstValue))[idx];
        Struct_140d24550_entryBase* entryBase = (Struct_140d24550_entryBase*)((Struct_140d24550_curTable_el*)curTable)[idx].unk00;
        char* targetSub = (char*)(target + 0x20);
        int kind = (*(int (**)(char*))(*(char**)targetSub + 0x10))(targetSub);
        unsigned char vt = *(unsigned char*)entryVal;

        if (kind == 0x17) {
            bool matched;
            if ((vt == 8 || vt == 0xB) &&
                (flags |= 1,
                 *(GASValue_ToFunction(entryVal, (long long*)&ref, environment)) == target)) {
                matched = true;
            } else {
                matched = false;
            }
            if (flags & 1) {
                flags &= ~1;
                ReleaseRefPair(ref);
            }
            if (matched) {
                Struct_140d24550_v* v = (Struct_140d24550_v*)entryBase->memberName;
                outRef->__vftable = v;
                ++v->refCount;
                return (long long*)outRef;
            }
        } else {
            if (vt == 6 && GASValue_ToObject(entryVal, (long long*)environment) == target) {
                Struct_140d24550_v* v = (Struct_140d24550_v*)entryBase->memberName;
                outRef->__vftable = v;
                ++v->refCount;
                return (long long*)outRef;
            }
            unsigned char vt2 = *(unsigned char*)entryVal;
            if (vt2 == 8 || vt2 == 0xB) {
                GASValue_ToFunction(entryVal, (long long*)&ref, environment);
                char* obj = ref.p0 + 0x20;
                val[0] = 0;
                if ((*(unsigned char (**)(char*, char*, char*, char*))(*(char**)obj + 0x58))(
                        obj, (char*)&(void*)environment->StringContext_pContext, (char*)((Struct_140d24550_a1*)global)->prototypeName, val) &&
                    val[0] == 6 && GASValue_ToObject(val, (long long*)environment) == target) {
                    GASString_plus_08f80(&entryBase->memberName, (long long*)outRef, ".prototype");
                    GASValue_dtor(val);
                    ReleaseRefPair(ref);
                    return (long long*)outRef;
                }
                GASValue_dtor(val);
                ReleaseRefPair(ref);
            }
        }

        Struct_140d24550_t2* t2 = (Struct_140d24550_t2*)*tablePtr;
        uint64_t cap2 = t2->sizeMask;
        if (idx <= (long long)cap2 && (uint64_t)++idx <= cap2) {
            long long* p = (long long*)&((Struct_140d24550_unk10_el*)(&t2->entries))[idx];
            do {
                if (*p != -2LL)
                    break;
                ++idx;
                p += 6;
            } while ((uint64_t)idx <= cap2);
        }
    }
}
