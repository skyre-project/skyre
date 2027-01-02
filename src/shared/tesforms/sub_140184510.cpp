// name: ExtraDataList::CopyFrom  // src: GUESS (confidence: low) (compares type via vtable slot +8, frees dst's entry list, copies src entries with dedup)
// sub_140184510 -- when dst and src are the same extra-data type, free dst's entry
// list and copy src's entries into it (dedup, push-front). AutoMemContext(0x61) + nested per-step.
#include "mem_context.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"

namespace {
// Struct_140184510_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140184510_dst {
    long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    long long nxt;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140184510_dst) == 0x20, "Struct_140184510_dst layout");
}

extern "C" void BSSimpleList_Clear_7f6b0(void*, long long, long long);  // 14017f6b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_140184510(Struct_140184510_dst* dst /* src: GUESS (medium) */, long long* src /* src: GUESS (medium) */) {
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low)

    int dstType = (*(long long (**)(long long*))(dst->vtbl + 8))((long long*)dst);  // src: GUESS (low)
    int srcType = (*(long long (**)(long long*))(*src + 8))(src);  // src: GUESS (low)
    if (dstType == srcType) {
        clib::BSSimpleList<void *>* head = (clib::BSSimpleList<void *>*)((long long*)dst + 2);  // src: GUESS (medium)
        {
            AutoMemContext contextScope(MC_GAME_EXTRADATA);
            long long nxt = dst->nxt;  // src: GUESS (medium)
            while (nxt != 0) {
                long long* np = (long long*)(nxt + 8);  // src: GUESS (medium)
                nxt = *np;
                *np = 0;
                clib::BSSimpleList<void *>* cur = (clib::BSSimpleList<void *>*)dst->nxt;  // src: GUESS (medium)
                if (cur != 0) {
                    BSSimpleList_Clear_7f6b0(cur, 0, 0);
                    operator_delete_sized(cur, 0x10);
                }
                dst->nxt = nxt;
            }
            head->item = 0;
        }
        for (clib::BSSimpleList<void *>* p = (clib::BSSimpleList<void *>*)(src + 2);  // src: GUESS (medium)
             p != 0 && (p->next != 0 || p->item != 0);
             p = p->next) {
            s64 v = (long long)p->item;  // src: GUESS (medium)
            AutoMemContext contextScope(MC_GAME_EXTRADATA);
            bool dup = false;  // src: GUESS (medium)
            for (clib::BSSimpleList<void *>* q = head; q != 0; q = q->next) {  // src: GUESS (medium)
                if ((long long)q->item == v) {
                    dup = true;
                    break;
                }
            }
            if (!dup && v != 0) {
                if (head->item != 0) {
                    long long* n = (long long*)MMAlloc(0x10);  // src: GUESS (medium)
                    if (n != 0) {
                        *n = (long long)head->item;
                        n[1] = 0;
                    }
                    n[1] = dst->nxt;
                    dst->nxt = (long long)n;
                }
                head->item = (void *)v;
            }
        }
    }
}
