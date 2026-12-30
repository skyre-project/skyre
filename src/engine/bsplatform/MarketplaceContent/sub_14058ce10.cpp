// name: MarketplaceContent::GatherUniqueContent  // src: GUESS (confidence: medium) (walks an in-order red-black tree color byte +0x19, builds 0x170 records, appends only name-unique en)
// sub_14058ce10: walk registry node tree, build 0x170 records, append those whose name is not already in vector a1
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_14058ce10_d: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14058ce10_d {
    unsigned char _pad_0[0x80];
    char* name;  // 80  src: GUESS (low)
    unsigned char _pad_88[0xE8];
};
static_assert(sizeof(Struct_14058ce10_d) == 0x170, "Struct_14058ce10_d layout");
}

namespace {
struct Struct_14058ce10_it;
}
namespace {
struct Struct_14058ce10_reg;
}
namespace {
// Struct_14058ce10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058ce10_node {
    unsigned char _pad_0[0x8];
    Struct_14058ce10_it* parent;         // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    Struct_14058ce10_reg* reg;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14058ce10_node) == 0x48, "Struct_14058ce10_node layout");
}

// Opaque_14058ce10_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058ce10_arg3;

// Opaque_14058ce10_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058ce10_arg4;

namespace {
// Struct_14058ce10_reg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058ce10_reg {
    unsigned char _pad_0[0x20];
    void* name;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14058ce10_reg) == 0x28, "Struct_14058ce10_reg layout");
}

namespace {
// Struct_14058ce10_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058ce10_records {
    Struct_14058ce10_d* recIt;          // 00  src: GUESS (low)
    long long recEnd;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058ce10_records) == 0x18, "Struct_14058ce10_records layout");
}

namespace {
// Struct_14058ce10_it_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14058ce10_it::unk00; class not known)
struct Struct_14058ce10_it_unk00 {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];  // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14058ce10_it_unk00) == 0x20, "Struct_14058ce10_it_unk00 layout");
}

namespace {
// Struct_14058ce10_it: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058ce10_it {
    Struct_14058ce10_it_unk00* nextLeft;   // 00  src: GUESS (low)
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_14058ce10_it) == 0x20, "Struct_14058ce10_it layout");
}

struct BSStr {
    char* p;
    int len;
};
struct Vec;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* vector_Emplace_reallocate_1de30(void* v, MarketplaceContent* where, MarketplaceContent* val);  // 14011de30
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self, const char* src);  // 14011e4b0
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, void* p3, void* p4);  // 1415bde20
extern "C" bool MarketplaceContent_RefreshFromLookup(void* a1);  // 1415bd060
extern "C" char DAT_141b58020[];
// Sentinel head node of the registry's in-order tree; the walk stops when it is reached again.
extern "C" char* DAT_143210e88;

namespace {
struct Rec {
    char d[0x170];
    __forceinline ~Rec() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)d); }
};
}

extern "C" long long sub_14058ce10(Struct_14058ce10_records* records /* src: GUESS (medium) */) {
    Struct_14058ce10_it* it;  // src: GUESS (medium)
    Struct_14058ce10_node* node;  // src: GUESS (medium)
    char* nextLeft;  // src: GUESS (low)
    char dupFound;  // src: GUESS (medium)
    Struct_14058ce10_d* recIt;  // src: GUESS (medium)
    char* recEnd;  // src: GUESS (medium)
    const char* prevName;  // src: GUESS (medium)
    const char* curName;  // src: GUESS (medium)
    const char* cmpName;  // src: GUESS (medium)
    int cmpRes;  // src: GUESS (medium)

    it = (Struct_14058ce10_it*)g_pNode;
    node = (Struct_14058ce10_node*)*(char**)g_pNode;
    if ((char*)node == g_pNode)
        return (long long)it;

    do {
        {
            Rec rec;
            Struct_14058ce10_reg* reg = node->reg;  // src: GUESS (medium)
            const char* name = str_Empty_19;  // src: GUESS (medium)
            if (reg->name)
                name = (const char*)reg->name;
            struct {
                BSStr a;
                unsigned b;
            } nameStr_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
            BSStr& nameStr = nameStr_s.a;  // src: GUESS (medium)
            nameStr.p = 0;
            nameStr.len = 0;
            BSString_Set_0d710(&nameStr, name, 0);
            Opaque_14058ce10_arg3* arg3;  // src: GUESS (low)
            Opaque_14058ce10_arg4* arg4;  // src: GUESS (low)
            MarketplaceContent_ctor_bde20(rec.d, (long long*)&nameStr, arg3, arg4);
            if (MarketplaceContent_RefreshFromLookup(rec.d) && rec.d[0xD5]) {
                dupFound = 0;
                recIt = records->recIt;
                recEnd = (char*)records->recEnd;
                if ((char*)recIt != recEnd) {
                    prevName = ((Struct_14058ce10_d*)rec.d)->name;
                    do {
                        curName = str_Empty_19;
                        if (recIt->name)
                            curName = recIt->name;
                        cmpName = str_Empty_19;
                        if (prevName)
                            cmpName = prevName;
                        if (!curName) {
                            if (!prevName)
                                dupFound = 1;
                        } else {
                            cmpRes = _stricmp(cmpName, curName);
                            prevName = ((Struct_14058ce10_d*)rec.d)->name;
                            if (!cmpRes)
                                dupFound = 1;
                        }
                        ++recIt;
                        recEnd = (char*)records->recEnd;
                    } while ((char*)recIt != recEnd);
                }
                if (!dupFound) {
                    if ((char*)records->capacityEnd == recEnd) {
                        vector_Emplace_reallocate_1de30(records, (MarketplaceContent*)recEnd, (MarketplaceContent*)rec.d);
                    } else {
                        MarketplaceContent_ctor((MarketplaceContent*)recEnd, rec.d);
                        records->recEnd += 0x170;
                    }
                }
            }
        }
        it = (Struct_14058ce10_it*)node->next;
        if (it->isNil) {
            for (it = node->parent; !it->isNil; it = (Struct_14058ce10_it*)it->parent) {
                if ((char*)node != (char*)it->right)
                    break;
                node = (Struct_14058ce10_node*)it;
            }
            node = (Struct_14058ce10_node*)it;
        } else {
            node = (Struct_14058ce10_node*)node->next;
            nextLeft = (char*)it->nextLeft;
            if (!*(char*)&it->nextLeft->unk19) {
                do {
                    node = (Struct_14058ce10_node*)nextLeft;
                    it = (Struct_14058ce10_it*)*(char**)nextLeft;
                    nextLeft = (char*)it->nextLeft;
                } while (!it->isNil);
            }
        }
    } while ((char*)node != g_pNode);
    return (long long)it;
}
