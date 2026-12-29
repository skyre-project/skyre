// name: bnet::Url::Url_ForPlatform  // src: GUESS (confidence: medium) (calls bnet::Url::Url(self), GetPlatformName(a3), then bnet::Url::AppendPath(self, r); returns self)
// sub_141430af0: calls sub_1413e5980(self), sub_141318980(a3), then sub_1413e5f70(self, r); returns self.
#include <windows.h>

extern "C" char* bnet_Url_ctor(char* self, void*);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" char* GetPlatformName_18980(int v);  // 141318980

namespace {
struct WindState {
    int st;
    WindState() : st(0) {}
    ~WindState() {}
};
}

extern "C" char* sub_141430af0(char* self, void* unused, int platform /* src: GUESS (medium) */) {
    WindState w;
    bnet_Url_ctor(self, unused);
    w.st = 1;
    char* v = GetPlatformName_18980(platform);
    bnet_Url_AppendPath(self, v);
    return self;
}
