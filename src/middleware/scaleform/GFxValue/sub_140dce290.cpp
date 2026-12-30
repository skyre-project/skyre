// name: GArrayData<GASObject *, GAllocatorGH<GASObject *, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<GASObject *,GAllocatorGH<GASObject *,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// Resize-with-capacity helper: grow to n+n/4 or shrink to n as needed, then store the new size at +8.

namespace {
// Struct_140dce290_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dce290_p {
    unsigned char _pad_0[0x8];
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dce290_p) == 0x18, "Struct_140dce290_p layout");
}
extern "C" void GArrayDataBase_Reserve_ce1f0(void* self, void* self2, unsigned long long n);  // 140dce1f0

extern "C" void sub_140dce290(Struct_140dce290_p* self, unsigned long long n) {
    Struct_140dce290_p* p = self;
    unsigned long long cap = p->capacity;
    if (n >= p->count) {
        if (n >= cap) {
            GArrayDataBase_Reserve_ce1f0(self, self, n + (n >> 2));
            p->count = n;
            return;
        }
    } else if (n < (cap >> 1)) {
        GArrayDataBase_Reserve_ce1f0(self, self, n);
        p->count = n;
        return;
    }
    p->count = n;
}
