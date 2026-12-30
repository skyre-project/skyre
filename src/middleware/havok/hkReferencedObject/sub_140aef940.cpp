// name: hkbUtils::collectActiveNodesLeafFirst  // src: LE_MAP (?collectActiveNodesLeafFirst@hkbUtils@@SAXPAVhkbNode@@PAVhkbBehaviorGraph@@HAAV?$hkArray@UhkbNodeInfo@@UhkContainerHeapAllocator@@@@AAV?$hkPointerMap@PBVhkbNode@@HUhkContainerHeapAllocator@@@@PAV?$hkArray@HUhkContainerHeapAllocator@@@@PAV4@..., matched by unique string "TtcollectActiveNodesLeafFirst")
// sub_140aef940 -- profiler-marked leaf-first collection pass ("TtcollectActiveNodesLeafFirst"). Records the
// active node flag, runs sub_140af10b0 for the subtree, then clears/sets the per-node activity bytes
// (0x87/0x84, stride 0x90) for entries reached through a6 (index table), and restores the saved owner fields.
// a4 is an array {T* data; int size; ...}: the node count is the DWORD at a4+8 (retail mov r10d,[rbx+8]),
// not a qword -- reading 64 bits pulled the capacity into the upper half and made the 0x87 store a wild write.
// The profiler markers store the rdtsc low dword at +8 (retail), not 0.
#include "types/hkbStateMachine.h"
#include "types/hkbBehaviorGraph.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_tt_mark_tls: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_tt_mark_tls {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
}

namespace {
// Struct_tt_mark_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_tt_mark_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140aef940_lVar6: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140aef940_lVar6 {
    unsigned char _pad_0[0x70];
    int childCount;                          // 70  src: GUESS (medium)
    int firstChildSlot;                          // 74  src: GUESS (medium)
    unsigned char _pad_78[0xC];
    unsigned char isPropagated;  // 84  src: GUESS (low)
};
}

namespace {
// Struct_140aef940_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aef940_unk00_el {
    unsigned char _pad_0[0x7C];
    int parentIndex;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x4];
    unsigned char isPropagated;                // 84  src: GUESS (low)
    unsigned char _pad_85[0xB];         // 85
};
}

namespace {
struct Struct_140aef940_lVar9;
}
namespace {
// Struct_140aef940_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aef940_unk00 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
    unsigned char _pad_60[0x20];
    Struct_140aef940_lVar9* unk80;  // 80
};
static_assert(sizeof(Struct_140aef940_unk00) == 0x88, "Struct_140aef940_unk00 layout");
}

namespace {
// Struct_140aef940_lVar9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aef940_lVar9 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140aef940_lVar9) == 0x28, "Struct_140aef940_lVar9 layout");
}

namespace {
// Struct_140aef940_p4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aef940_p4 {
    long long entries;                    // 00  src: GUESS (medium)
    int nodes;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140aef940_p4) == 0x10, "Struct_140aef940_p4 layout");
}

namespace {
// Struct_140aef940_p9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aef940_p9 {
    Struct_140aef940_unk00* context;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long depth;                    // 10  src: GUESS (low)
    Struct_140aef940_lVar9* unk18;      // 18
};
static_assert(sizeof(Struct_140aef940_p9) == 0x20, "Struct_140aef940_p9 layout");
}

extern "C" int DAT_14325a8e0;
extern "C" char DAT_1419e37b8[];  // "TtcollectActiveNodesLeafFirst"
extern "C" char DAT_1419c09c0[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" void hkbUtils_collectActiveNodesLeafFirstInternal(void* a, long long* node, void* vt, void* b, void* c, long long d, long long* e, void* f,
                                                             bool flag);

namespace {
__forceinline void tt_mark(const char* name) {
    char* tls = (char*)TlsGetValue(hkMonitorStream_m_instance);
    char* cur = ((Struct_tt_mark_tls*)tls)->unk08;
    if (cur < ((Struct_tt_mark_tls*)tls)->unk18) {
        *(const char**)cur = name;
        ((Struct_tt_mark_cur*)cur)->unk08 = __rdtsc();
        ((Struct_tt_mark_tls*)tls)->unk08 = (char*)&((Struct_tt_mark_cur*)cur)->unk10[0];
    }
}
}  // namespace

struct Opaque_140aef940_p7;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aef940_p5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aef940(hkbStateMachine* key /* src: GUESS (medium) */, hkbBehaviorGraph* p2, void* p3, Struct_140aef940_p4* nodeList /* src: GUESS (low) */, Opaque_140aef940_p5* table /* src: GUESS (medium) */, long long* indexTable /* src: GUESS (low) */, Opaque_140aef940_p7* nodeInfos /* src: GUESS (medium) */,
                              long long depth /* src: GUESS (low) */, Struct_140aef940_p9* walkCtx /* src: GUESS (low) */) {
    tt_mark(str_TtcollectActiveNodesLeafFirst);
    Struct_140aef940_lVar9* lVar9 = walkCtx->unk18;
    if (lVar9 == 0) lVar9 = (walkCtx->context)->unk80;
    unsigned long long saved18 = lVar9->unk18;
    bool saved20 = lVar9->unk20 != 0;
    walkCtx->depth = depth;
    hkbUtils_collectActiveNodesLeafFirstInternal(key, (long long*)walkCtx, walkCtx->context->unk58, indexTable, nodeInfos, depth, (long long*)nodeList, table, false);
    int nodes = nodeList->nodes;
    *(unsigned char*)(nodeList->entries + 0x87 + (long long)(nodes - 1) * 0x90) = 0;
    if (indexTable != nullptr) {
        int iVar8 = nodes - 2;
        long long lVar9b = iVar8;
        if (iVar8 >= 0) {
            long long lVar6 = lVar9b * 0x90;
            do {
                long long lVar5 = nodeList->entries;
                if (((Struct_140aef940_lVar6*)((char*)lVar6 + lVar5))->isPropagated != 0) {
                    long long lVar7 = ((Struct_140aef940_lVar6*)((char*)lVar6 + lVar5))->childCount;
                    if (lVar7 > 0) {
                        long long off = (long long)((Struct_140aef940_lVar6*)((char*)lVar6 + lVar5))->firstChildSlot * 4;
                        do {
                            long long idx = *(int*)(off + *indexTable);
                            if (((Struct_140aef940_unk00_el*)nodeList->entries)[idx].parentIndex == iVar8) {
                                ((Struct_140aef940_unk00_el*)nodeList->entries)[idx].isPropagated = 1;
                            }
                            off += 4;
                            --lVar7;
                        } while (lVar7 != 0);
                    }
                }
                --iVar8;
                lVar6 -= 0x90;
                --lVar9b;
            } while (lVar9b >= 0);
        }
    }
    lVar9 = walkCtx->unk18;
    if (lVar9 == 0) lVar9 = (walkCtx->context)->unk80;
    lVar9->unk18 = saved18;
    lVar9->unk20 = saved20;
    walkCtx->depth = 0;
    tt_mark(str_Et);
}
