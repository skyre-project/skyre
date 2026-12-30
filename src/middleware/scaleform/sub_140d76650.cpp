// name: GArrayDataBase<GWaitable::HandlerStruct, GAllocatorGH<GWaitable::HandlerStruct, 2>, GArrayConstPolicy<0, 16, 1> >::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared void GArrayDataBase<GWaitable::HandlerStruct,GAllocatorGH<GWaitable::HandlerStruct,2>,GArrayConstPolicy<0,16,1> >::Reserve(void const *,unsigned __int64))
// sub_140d76650 -- if this[2] <= n: n==0 -> free(data) (vslot 0x60) and clear; else cnt=(n+15)&~15: realloc (vslot 0x58) if data, else alloc (vslot 0x50, flag=2); store data, this[2]=cnt. Allocator is DAT_143275ae0.
#include "types/Struct_140985670.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d76650_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d76650_p {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d76650_p) == 0x18, "Struct_140d76650_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d76650(Struct_140d76650_p* p, void* unused, unsigned long long n) {
    (void)unused;
    if ((unsigned long long)p->capacity <= n) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        Struct_140985670* vt = (Struct_140985670*)*(void***)mgr;
        void* lv = p->entries;
        unsigned long long cnt = 0;
        if (n == 0) {
            if (lv != 0) {
                ((void (*)(void*, void*))vt->unk60)(mgr, lv);
                p->entries = 0;
                p->capacity = 0;
                return;
            }
        } else {
            cnt = (n + 0xf) & ~0xfULL;
            if (lv != 0) {
                lv = ((void* (*)(void*, void*, unsigned long long))vt->unk58)(mgr, lv, cnt << 4);
                p->entries = lv;
                p->capacity = (void*)cnt;
                return;
            }
            unsigned int flag = 2;
            lv = ((void* (*)(void*, unsigned long long, unsigned int*))vt->unk50)(mgr, cnt << 4, &flag);
        }
        p->entries = lv;
        p->capacity = (void*)cnt;
    }
}
