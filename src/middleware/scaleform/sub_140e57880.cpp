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

extern "C" unsigned long long* sub_140e57880(Struct_140e57880_a1* a1, Struct_140e57880_a2* a2) {
    a1->unk00 = a2->unk00;
    a1->unk08 = a2->unk08;
    a1->unk10 = a2->unk10;
    if (a2->unk18) {
        RefCountImpl_AddRef((void*)a2->unk18);
        a1->unk18 = a2->unk18;
        return (unsigned long long*)a1;
    }
    a1->unk18 = 0;
    return (unsigned long long*)a1;
}
