// thread_queue_table_reset.h -- reset/destroy the per-thread queue table (FN/RECYCLE/CTOR set by the TU).
#include "lock_free_queue_pop_push.h"
extern "C" void RECYCLE(void*);
extern "C" void* CTOR(void*, u32);
extern "C" void operator_delete_sized(void*, unsigned int);  // 1415a743c
extern "C" void MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long);

struct QNodeR : MMObj { u64 a, b; QNodeR() { a = 0; b = 0; } };
struct BigR : MMObj { char d[0x18]; };

struct ThreadTable {                    // src: GUESS (confidence: medium)
    struct Slot { void* thread; char* handle; };
    u32 count;                          // 00
    u32 tlsIndex;                       // 04
    Slot* slots;                        // 08
};
struct ResetQueue : LFQueue {           // the queue with what it keeps for each thread; src: SHAPE
    unsigned char _pad_18[0x10];
    ThreadTable* threads;               // 28
    u32 unk30;                          // 30
};
extern "C" void FN(char* self, char keep) {
    TagScope tag(4);
    u32* tab = (u32*)((ResetQueue*)self)->threads;
    u32 cnt = *tab;
    void* nb = 0;
    if (tab != 0) {
        u32 i = 0;
        if (cnt != 0) {
            do {
                char* e = ((ThreadTable*)tab)->slots[i].handle;
                if (e != 0) {
                    while (((LFHandle*)e)->nFree != 0) RECYCLE(e);
                    operator_delete_sized(e, 0x28);
                }
                ++i;
            } while (i < *tab);
        }
        void* arr = ((ThreadTable*)tab)->slots;
        if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
        MemoryManager_Deallocate_de6a0(&DAT_14369a810, arr, 0);
        TlsFree(tab[1]);
        operator_delete_sized(tab, 0x18);
    }
    ((ResetQueue*)self)->threads = nullptr;
    ((ResetQueue*)self)->unk30 = 0;
    LFNode* n = ((ResetQueue*)self)->head;
    while (n != 0) {
        LFNode* nxt = n->next;
        RefObj* d = n->data;
        if (d) { n->data = 0; rcRelease(d); }
        LFNode* cur = ((ResetQueue*)self)->head;
        if (cur != 0) {
            RefObj* d2 = cur->data;
            if (d2) rcRelease(d2);
            operator_delete_sized(cur, 0x10);
        }
        ((ResetQueue*)self)->head = nxt;
        n = nxt;
    }
    if (keep == 0) {
        QNodeR* q = new QNodeR();
        ((ResetQueue*)self)->head = (LFNode*)q;
        ((ResetQueue*)self)->tail = (LFNode*)q;
        void* p = 0;
        BigR* b = new BigR();
        if (b) p = CTOR(b, cnt);
        ((ResetQueue*)self)->threads = (ThreadTable*)p;
    }
}
