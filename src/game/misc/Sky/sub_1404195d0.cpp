// name: BSSimpleList<SkySound *>::~BSSimpleList<SkySound *>  // src: FO4_PDB (??1?$BSSimpleList@PEAVSkySound@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.4, 8.6 above the next one)
// sub_1404195d0 -- intrusive singly-linked list clear (next at +8): unlink each node, run the node dtor (recursive clear) and sized-free 0x10.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1404195d0(void* listHead /* src: GUESS (high) */);
namespace {
struct L {
    long long a;
    L* next;
    ~L() { sub_1404195d0(this); }
    static void operator delete(void* p, unsigned long long sz) { operator_delete_sized(p, sz); }
};
}
extern "C" void sub_1404195d0(void* listHead /* src: GUESS (low) */) {
    L* self = (L*)listHead;  // src: GUESS (high)
    L* cur = self->next;  // src: GUESS (medium)
    if (cur == 0) {
        self->a = 0;
    } else {
        do {
            L** pn = &cur->next;  // src: GUESS (medium)
            cur = *pn;
            *pn = 0;
            L* h = self->next;  // src: GUESS (medium)
            if (h) delete h;
            self->next = cur;
        } while (cur);
        self->a = 0;
    }
}
