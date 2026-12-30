// name: hkgpTriangulatorBase_EdgeData_Remove  // src: GUESS (confidence: medium) (finds the record of an edge by its two vertices, releases its list and takes it out of the table)
// Hash-map lookup-and-erase keyed by a pointer pair; releases the value via sub_141157f20 and swap-removes the entry.
#include <intrin.h>

namespace {
// Struct_14114fe60_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14114fe60_node_h {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_14114fe60_d2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14114fe60_d2_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14114fe60_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14114fe60_p {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_14114fe60_p) == 0x20, "Struct_14114fe60_p layout");
}

namespace {
// Struct_14114fe60_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114fe60_v6 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_14114fe60_v6) == 0x18, "Struct_14114fe60_v6 layout");
}

namespace {
// Struct_14114fe60_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114fe60_v7 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_14114fe60_v7) == 0x18, "Struct_14114fe60_v7 layout");
}

namespace {
// Struct_14114fe60_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14114fe60_item {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14114fe60_item) == 0x20, "Struct_14114fe60_item layout");
}

namespace {
// Struct_14114fe60_b2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114fe60_b2 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14114fe60_b2) == 0x10, "Struct_14114fe60_b2 layout");
}

namespace {
// Struct_14114fe60_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114fe60_bucket {
    void* unk00;                        // 00
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14114fe60_bucket) == 0x10, "Struct_14114fe60_bucket layout");
}

namespace {
// Struct_14114fe60_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14114fe60_tbl {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14114fe60_tbl) == 0x18, "Struct_14114fe60_tbl layout");
}

extern "C" void hkgpAbstractMeshDefinitions_List_release(void** self, char* item);  // 141157f20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14114fe60(long long* tableRef /* src: GUESS (medium) */, __m128i* keyVec /* src: GUESS (medium) */) {
    Struct_14114fe60_tbl* tbl = (Struct_14114fe60_tbl*)tableRef[0];
    if (!tbl) return;
    __m128i nodeKey = *keyVec;
    char* node = (char*)_mm_cvtsi128_si64(nodeKey);
    int e = _mm_cvtsi128_si32(_mm_srli_si128(nodeKey, 8));
    Struct_14114fe60_v6* edgeRecA = (Struct_14114fe60_v6*)((unsigned long long*)((Struct_14114fe60_node_h*)node)->unk10)[(long long)e];
    long long idx7 = (9LL >> (2 * e)) & 3;
    Struct_14114fe60_v7* edgeRecB = (Struct_14114fe60_v7*)((unsigned long long*)((Struct_14114fe60_node_h*)node)->unk10)[idx7];
    int h7 = edgeRecB->unk14 + (int)((unsigned)edgeRecB->unk10 << 15);
    int h6 = edgeRecA->unk14 + (int)((unsigned)edgeRecA->unk10 << 15);
    long long hashA = (long long)h7 * 0x1958e9LL;
    long long hashB = (long long)h6 * 0x3442a5LL;
    unsigned key = hashB ^ hashA;
    unsigned idx = key % tbl->unk08;
    Struct_14114fe60_bucket* bucket = &((Struct_14114fe60_bucket*)tbl->unk00)[(long long)(int)idx];
    int cnt = bucket->count;
    int found = 0;
    if (cnt > 0) {
        char* data = (char*)bucket->unk00;
        Struct_14114fe60_p* p = (Struct_14114fe60_p*)data;
        int i = 0;
        while (*(char**)p != (char*)edgeRecA || p->unk08 != (char*)edgeRecB) {
            ++found;
            ++i;
            ++p;
            if (i >= cnt) return;
        }
        if (found != -1) {
            Struct_14114fe60_item* item = &((Struct_14114fe60_item*)data)[(long long)found];
            if (item) {
                hkgpAbstractMeshDefinitions_List_release((void**)(tableRef + 1), item->unk18);
                tbl = (Struct_14114fe60_tbl*)tableRef[0];
                unsigned idx2 = key % tbl->unk08;
                --tbl->unk10;
                Struct_14114fe60_b2* b2 = &((Struct_14114fe60_b2*)tbl->unk00)[(long long)(int)idx2];
                int cnt2 = b2->unk08;
                int dropIdx = 0;
                if (cnt2 > 0) {
                    char* d2 = (char*)b2->unk00;
                    Struct_14114fe60_p* scanRec = (Struct_14114fe60_p*)d2;
                    int k = 0;
                    int f2 = 0;
                    while (*(char**)scanRec != (char*)edgeRecA || scanRec->unk08 != (char*)edgeRecB) {
                        ++f2;
                        ++k;
                        ++scanRec;
                        if (k >= cnt2) return;
                    }
                    if (f2 >= 0) {
                        Struct_14114fe60_p* shiftRec = (Struct_14114fe60_p*)d2;
                        int k3 = 0;
                        while (*(char**)shiftRec != (char*)edgeRecA || shiftRec->unk08 != (char*)edgeRecB) {
                            ++dropIdx;
                            ++k3;
                            ++shiftRec;
                            if (k3 >= cnt2) {
                                dropIdx = -1;
                                break;
                            }
                        }
                        b2->unk08 = cnt2 - 1;
                        if (cnt2 - 1 != dropIdx) {
                            char* dst = (char*)&((Struct_14114fe60_d2_el*)d2)[(long long)dropIdx];
                            char* src = (char*)&((Struct_14114fe60_d2_el*)d2)[(long long)(cnt2 - 1)];
                            for (int j = 0; j < 4; j++) {
                                ((unsigned long long*)dst)[j] = ((unsigned long long*)src)[j];
                            }
                        }
                    }
                }
            }
        }
    }
}
