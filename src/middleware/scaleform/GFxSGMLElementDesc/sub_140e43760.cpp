// name: GFxSGMLElementDesc::Comparator<wchar_t>::Less  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared int GFxSGMLElementDesc::Comparator<wchar_t>::Less(GFxSGMLElementDesc const &,GFxSGMLElementDesc::Comparable<wchar_t> const &))
// sub_140e43760: forwards (*a2, *a1, a2[1]) to sub_140e37a40 and returns (result > 0).

namespace {
// Struct_140e43760_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e43760_pair {
    void* text;                        // 00  src: GUESS (medium)
    void* length;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e43760_pair) == 0x10, "Struct_140e43760_pair layout");
}
extern "C" int GFxSGMLCharIter_wchar_t_StrCompare(void* a, void* b, long long c);  // 140e37a40

extern "C" bool sub_140e43760(char** srcSlot /* src: GUESS (low) */, Struct_140e43760_pair* pair /* src: GUESS (low) */) {
    return GFxSGMLCharIter_wchar_t_StrCompare(pair->text, *srcSlot, (long long)pair->length) > 0;
}
