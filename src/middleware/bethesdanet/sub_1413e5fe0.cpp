// name: bnet::Url::AppendParameter  // src: GUESS (confidence: high) (if (c) { if (bnet::Url::BeginParameter(a)) AppendEscaped(a, c); })
// sub_1413e5fe0 -- if (c) { if (sub_1413e5ee0(a)) sub_1413e5e30(a, c); }
extern "C" char bnet_Url_BeginParameter(void*, void*);  // 1413e5ee0
extern "C" void AppendEscaped_e5e30(void*, void*);  // 1413e5e30
extern "C" void sub_1413e5fe0(void* a, void* unused, void* c) {
    if (c) {
        if (bnet_Url_BeginParameter(a, unused)) {
            AppendEscaped_e5e30(a, c);
        }
    }
}
