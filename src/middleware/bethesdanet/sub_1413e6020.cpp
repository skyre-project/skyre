// name: bnet::Url::AppendQuery  // src: FO4_PDB (bnet::Url::AppendQuery, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_1413e6020: if sub_1413e5ee0(a1,a2) succeeds, forward a3's buffer (inline or heap) and size to sub_1413e5ca0.
extern "C" bool bnet_Url_BeginParameter(void* self, char* text);  // 1413e5ee0
extern "C" void FixedString_Append_e5ca0(void* self, void* text, long long length);  // 1413e5ca0

extern "C" void sub_1413e6020(void* object /* src: GUESS (low) */, char* text /* src: GUESS (medium) */, long long* list /* src: GUESS (medium) */) {
    if (bnet_Url_BeginParameter(object, text)) {
        long long v = *list;
        if (list[2] == *list)
            v = (long long)(list + 4);
        FixedString_Append_e5ca0(object, (void*)v, list[3]);
    }
}
