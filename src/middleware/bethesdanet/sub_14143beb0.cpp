// name: bnet::Entitlements::Url::Url_WithPath  // src: GUESS (confidence: medium) (calls bnet::Url::Url_WithFlags(a1,a2,0x26,a4,0), bnet::Url::AppendPath(a1,a3), bnet::Entitlements::Url::AppendIds(a1,a4); returns a1)
// sub_14143beb0: calls sub_1413e59d0(a1,a2,0x26,a4,0), sub_1413e5f70(a1,a3), sub_14143bd60(a1,a4); returns a1.
extern "C" void bnet_Url_Url_WithFlags(char* self, void* a2, unsigned char kind, void* a4, int flag);  // 1413e59d0
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Entitlements_Url_AppendIds(char* self, void* ids);  // 14143bd60

extern "C" void* sub_14143beb0(void* self, void* text /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, void* ids /* src: GUESS (medium) */) {
    bnet_Url_Url_WithFlags((char*)self, text, 0x26, ids, 0);
    bnet_Url_AppendPath((char*)self, path);
    bnet_Entitlements_Url_AppendIds((char*)self, ids);
    return self;
}
