// name: bnet::Url::Url_SubscribeSearch  // src: GUESS (confidence: medium) (calls bnet::Url::AppendSearchParams, then if a3->[0x359] set, calls bnet::Url::AppendParameter(a1,"download",flag?"true":"false"))
// sub_1413d2030: calls sub_1413d22f0, then if a3->[0x359] set, calls sub_1413e5fe0(a1,"download",flag?"true":"false").
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void bnet_Url_AppendSearchParams(void* a, void* b, char*);  // 1413d22f0
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141836cb0[];
extern "C" char DAT_14184c658[];
namespace {
struct Guard {
    volatile int v;
    ~Guard() {}
};
}
extern "C" void* sub_1413d2030(void* self, void* path /* src: GUESS (medium) */, char* query /* src: GUESS (medium) */) {
    Guard g;
    g.v = 0;
    bnet_Url_AppendSearchParams(self, path, query);
    g.v = 1;
    if (query[0x359]) {
        void* r8 = str_false;
        if (query[0x358])
            r8 = str_true;
        bnet_Url_AppendParameter(self, str_download, r8);
    }
    return self;
}
