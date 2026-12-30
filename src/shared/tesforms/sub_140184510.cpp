// name: ExtraDataList::CopyFrom  // src: GUESS (confidence: low) (compares type via vtable slot +8, frees dst's entry list, copies src entries with dedup)
// sub_140184510 -- when dst and src are the same extra-data type, free dst's entry
// list and copy src's entries into it (dedup, push-front). TagScope(0x61) + nested per-step.
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "skd_ints.h"

namespace {
// Struct_140184510_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184510_cur {
    long long storedItem;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140184510_cur) == 0x10, "Struct_140184510_cur layout");
}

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
    TagScope tag(0x61);  // src: GUESS (low)

    int dstType = (*(long long (**)(long long*))(dst->vtbl + 8))((long long*)dst);  // src: GUESS (low)
    int srcType = (*(long long (**)(long long*))(*src + 8))(src);  // src: GUESS (low)
    if (dstType == srcType) {
        Struct_140184510_cur* head = (Struct_140184510_cur*)((long long*)dst + 2);  // src: GUESS (medium)
        {
            unsigned saved = tls_memContext;  // src: GUESS (medium)
            tls_memContext = 0x61;
            long long nxt = dst->nxt;  // src: GUESS (medium)
            while (nxt != 0) {
                long long* np = (long long*)(nxt + 8);  // src: GUESS (medium)
                nxt = *np;
                *np = 0;
                Struct_140184510_cur* cur = (Struct_140184510_cur*)dst->nxt;  // src: GUESS (medium)
                if (cur != 0) {
                    BSSimpleList_Clear_7f6b0(cur, 0, 0);
                    operator_delete_sized(cur, 0x10);
                }
                dst->nxt = nxt;
            }
            head->storedItem = 0;
            tls_memContext = saved;
        }
        for (Struct_140184510_cur* p = (Struct_140184510_cur*)(src + 2);  // src: GUESS (medium)
             p != 0 && (p->next != 0 || p->storedItem != 0);
             p = (Struct_140184510_cur*)p->next) {
            s64 v = p->storedItem;  // src: GUESS (medium)
            unsigned saved = tls_memContext;  // src: GUESS (medium)
            tls_memContext = 0x61;
            bool dup = false;  // src: GUESS (medium)
            for (Struct_140184510_cur* q = head; q != 0; q = (Struct_140184510_cur*)q->next) {  // src: GUESS (medium)
                if (q->storedItem == v) {
                    dup = true;
                    break;
                }
            }
            if (!dup && v != 0) {
                if (head->storedItem != 0) {
                    long long* n = (long long*)MMAlloc(0x10);  // src: GUESS (medium)
                    if (n != 0) {
                        *n = head->storedItem;
                        n[1] = 0;
                    }
                    n[1] = dst->nxt;
                    dst->nxt = (long long)n;
                }
                head->storedItem = v;
            }
            tls_memContext = saved;
        }
    }
}
