// name: GHashsetCachedNodeEntry<GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >, GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >::NodeHashF>::GHashsetCachedNodeEntry<GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >, GHashNode<unsigned __int64, GPtr<GFxAmpHeapInfo>, GFixedSizeHash<unsigned __int64> >::NodeHashF>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.784; declared GHashsetCachedNodeEntry<GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeHashF>::GHashsetCachedNodeEntry<GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeHashF>(GHashsetCachedNodeEntry<GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >,GHashNode<unsigned __int64,GPtr<GFxAmpHeapInfo>,GFixedSizeHash<unsigned __int64> >::NodeHashF> const &))

namespace {
// Struct_140e57880_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e57880_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e57880_a1) == 0x20, "Struct_140e57880_a1 layout");
}

namespace {
// Struct_140e57880_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e57880_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e57880_a2) == 0x20, "Struct_140e57880_a2 layout");
}
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" unsigned long long* sub_140e57880(Struct_140e57880_a1* dest /* src: GUESS (high) */, Struct_140e57880_a2* source /* src: GUESS (high) */) {
    dest->unk00 = source->unk00;
    dest->unk08 = source->unk08;
    dest->unk10 = source->unk10;
    if (source->unk18) {
        RefCountImpl_AddRef((void*)source->unk18);
        dest->unk18 = source->unk18;
        return (unsigned long long*)dest;
    }
    dest->unk18 = 0;
    return (unsigned long long*)dest;
}
