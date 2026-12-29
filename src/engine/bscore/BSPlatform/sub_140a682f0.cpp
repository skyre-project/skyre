// name: RemoveInstalledContent  // src: GUESS (confidence: medium) (finds the installed entry by ContentId, disables it, removes and frees it, then refreshes the active plugins)
// Tears down a[0x10]-linked object: resolves a helper result, releases it, then calls sub_14125ad10 on a2.
#include <windows.h>
struct BSPlatformNamedEntryArray;
struct Rec {
    char d[0x30];
};
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* FindInstalledContent(void* self, void* r);  // 140a6b3e0
extern "C" char SetContentEntryEnabled(void* p, char v);  // 140a77390
extern "C" void RemoveInstalledContentEntry(void* p, BSPlatformNamedEntryArray* q, char b);  // 140a76bb0
extern "C" long long RefreshActivePlugins(void* self);  // 140a6a940
extern "C" void sub_140a682f0(char* self /* src: GUESS (medium) */, Rec* src /* src: GUESS (medium) */) {
    try {
        Rec tmp;  // src: GUESS (low) scratch record that receives the copy
        Rec* copy = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp, src);  // src: GUESS (medium) copy of the argument record
        char* linked = (char*)FindInstalledContent(self, copy);  // src: GUESS (medium) linked object from self's list
        if (linked) {
            SetContentEntryEnabled(linked, 0);
            RemoveInstalledContentEntry(linked, (BSPlatformNamedEntryArray*)(self + 0x10), true);
        }
        RefreshActivePlugins(self);
    } catch (...) {
        throw;
    }
    BSPlatform_ContentId_dtor(src);
}
