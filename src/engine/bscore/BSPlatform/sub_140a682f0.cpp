// name: BSPlatform::RemoveRecordLink  // src: GUESS (confidence: low) (copies arg record, finds linked object via self, detaches it, then releases src)
// Tears down a[0x10]-linked object: resolves a helper result, releases it, then calls sub_14125ad10 on a2.
#include <windows.h>
struct BSPlatformNamedEntryArray;
struct Rec {
    char d[0x30];
};
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* sub_140a6b3e0(void* self, void* r);
extern "C" char sub_140a77390(void* p, char v);
extern "C" void sub_140a76bb0(void* p, BSPlatformNamedEntryArray* q, char b);
extern "C" long long sub_140a6a940(void* self);
extern "C" void sub_140a682f0(char* self /* src: GUESS (medium) */, Rec* src /* src: GUESS (medium) */) {
    try {
        Rec tmp;  // src: GUESS (low) scratch record that receives the copy
        Rec* copy = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp, src);  // src: GUESS (medium) copy of the argument record
        char* linked = (char*)sub_140a6b3e0(self, copy);  // src: GUESS (medium) linked object from self's list
        if (linked) {
            sub_140a77390(linked, 0);
            sub_140a76bb0(linked, (BSPlatformNamedEntryArray*)(self + 0x10), true);
        }
        sub_140a6a940(self);
    } catch (...) {
        throw;
    }
    BSPlatform_ContentId_dtor(src);
}
