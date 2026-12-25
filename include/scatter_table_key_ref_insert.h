// scatter_table_key_ref_insert.h -- scatter-table "insert key -> ref pointer" body, shared by several h10
// instantiations that differ only in the grow callee.
#pragma once
#include "slots.h"
#include "mem_tag_ref_field_new_base.h"

struct HMEntry {
    int      key;      // +0
    int      pad;
    RefObj*  val;      // +8
    HMEntry* next;     // +0x10  (== map->sentinel marks chain end)
};
struct HMap {
    int      pad0;     // +0
    int      cap;      // +4  (power of two)
    int      freeCnt;  // +8
    unsigned freeIdx;  // +0xc
    HMEntry* sentinel; // +0x10
    i64      pad18;
    HMEntry* entries;  // +0x20
};

extern "C" unsigned* BSCRC32_CRC_4Bytes(unsigned* out, int key);  // 140ce2570

template <void (*GROW)(HMap*)>
static __forceinline bool hmInsert(HMap* m, int* pKey, RefObj** pVal)
{
    unsigned h0[2]; unsigned h1[4];
    BSCRC32_CRC_4Bytes(h0, *pKey);
    unsigned hv = h0[0];
    for (;;) {
        HMEntry* ents = m->entries;
        if (ents) {
            unsigned mask = m->cap - 1;
            HMEntry* e = &ents[mask & hv];
            if (e->next == 0) {
                HMEntry* sent = m->sentinel;
                e->key = *pKey;
                e->val = *pVal;
                RefObj* v = *pVal;
                if (v) _InterlockedIncrement(&v->rc);
                e->val = v;
                e->next = sent;
                m->freeCnt--;
                return true;
            }
            HMEntry* c = e;
            do {
                if (c->key == *pKey) {
                    RefObj* old = c->val;
                    RefObj* nv = *pVal;
                    if (old == nv) return true;
                    if (nv) _InterlockedIncrement(&nv->rc);
                    c->val = nv;
                    if (old == 0) return true;
                    if (_InterlockedDecrement(&old->rc) != 0) return true;
                    ((void(*)(RefObj*, int))((const RefCountedSlots_vtbl*)old->vtbl)->DeletingDtor)(old, 1);
                    return true;
                }
                c = c->next;
            } while (c != m->sentinel);
            if (m->freeCnt != 0) {
                unsigned idx = m->freeIdx;
                HMEntry* fr = 0;
                do {
                    idx = (idx - 1) & mask;
                    m->freeIdx = idx;
                    HMEntry* f = &ents[idx];
                    if (f->next != 0) f = fr;
                    fr = f;
                } while (fr == 0);
                m->freeCnt--;
                if (fr != 0) {
                    BSCRC32_CRC_4Bytes(h1, e->key);
                    HMEntry* home = &ents[(unsigned)(m->cap - 1) & h1[0]];
                    if (e == home) {
                        HMEntry* en = e->next;
                        fr->key = *pKey;
                        fr->val = *pVal;
                        RefObj* v = *pVal;
                        if (v) _InterlockedIncrement(&v->rc);
                        fr->val = v;
                        fr->next = en;
                        e->next = fr;
                    } else {
                        HMEntry* prev = home;
                        for (HMEntry* q = home->next; q != e; q = q->next) prev = q;
                        i64 w1 = *(i64*)&e->val;
                        *(i64*)fr = *(i64*)e;
                        *(i64*)&fr->val = w1;
                        fr->next = e->next;
                        prev->next = fr;
                        HMEntry* sent = m->sentinel;
                        e->key = *pKey;
                        e->val = *pVal;
                        RefObj* v = *pVal;
                        if (v) _InterlockedIncrement(&v->rc);
                        e->val = v;
                        e->next = sent;
                    }
                    return true;
                }
            }
        }
        GROW(m);
    }
}


#define H10_HM_INSERT(NAME, GROWFN) \
    extern "C" void GROWFN(HMap*); \
    extern "C" bool NAME(HMap* m, int* pKey, RefObj** pVal) { return hmInsert<GROWFN>(m, pKey, pVal); }
