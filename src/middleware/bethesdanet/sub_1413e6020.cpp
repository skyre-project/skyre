// name: bnet::Url::AppendQuery  // src: FO4_PDB (bnet::Url::AppendQuery, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_1413e6020: if sub_1413e5ee0(a1,a2) succeeds, forward a3's buffer (inline or heap) and size to sub_1413e5ca0.
extern "C" bool bnet_Url_BeginParameter(void* a1, char* a2);  // 1413e5ee0
extern "C" void FixedString_Append_e5ca0(void* a1, void* a2, long long a3);  // 1413e5ca0

extern "C" void sub_1413e6020(void* object /* src: GUESS (low) */, char* a2, long long* a3) {
    if (bnet_Url_BeginParameter(object, a2)) {
        long long v = *a3;
        if (a3[2] == *a3)
            v = (long long)(a3 + 4);
        FixedString_Append_e5ca0(object, (void*)v, a3[3]);
    }
}
