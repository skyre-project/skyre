// name: TESDataHandler::LoadPluginIfPluginExtension  // src: GUESS (confidence: low) (matches .ESP/.ESM/.ESL by extension, then calls sub_1401c4cb0 under a listener guard)
#include <string.h>
#include "global_names.h"  // global names
// sub_1401c4f30: if flag != 0, classify path by extension (.ESP/.ESM/.ESL) and, if matched, run sub_1401c4cb0 under an archive-listener guard.
struct SStr {
    char data[0x108];
};

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" void TESDataHandler_RegisterBaseArchivesForFile(const char* path);  // 1401c4cb0
extern "C" bool SplitPathExtension(const char* path, void* out1, void* out2);  // 140ec10e0
extern "C" void sub_140ecf240(void* a);
extern "C" void BSResource_UnregisterNameFoundEventSink(void* a);  // 140ecf260
extern "C" char DAT_1417f63f0[];
extern "C" char DAT_141b58020[];

namespace {
struct ListenerGuard {
    void* vt;
    explicit ListenerGuard(void* v) : vt(v) { sub_140ecf240(this); }
    ~ListenerGuard() { BSResource_UnregisterNameFoundEventSink(this); }
};
}

extern "C" void sub_1401c4f30(const char* path /* src: GUESS (high) */, int flag /* src: GUESS (low) */) {
    if (flag) {
        // splitlocal_fix: retail stack record rsp+0x150..0x264 {v9 +0x0, v10 +0x110} as ONE object (were separate locals)
        alignas(16) unsigned char pathRecord1[0x0 + 0x120];  // src: GUESS (low)
        using slf_v9_t0 = unsigned long long[34];
        slf_v9_t0& outBuf1 = *reinterpret_cast<slf_v9_t0*>(pathRecord1 + 0x0 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v9_t0) <= 0x110, "splitlocal_fix: v9 overruns its retail slot");
        using slf_v9_t1 = int;
        slf_v9_t1& outLen1 = *reinterpret_cast<slf_v9_t1*>(pathRecord1 + 0x0 + 0x110);  // src: GUESS (low)
        static_assert(sizeof(slf_v9_t1) <= 0x4, "splitlocal_fix: v10 overruns its retail slot");
        // splitlocal_fix: retail stack record rsp+0x30..0x144 {v6 +0x0, v8 +0x110} as ONE object (were separate locals)
        alignas(16) unsigned char pathRecord2[0x0 + 0x120];  // src: GUESS (low)
        using slf_v6_t0 = char[0x108];
        slf_v6_t0& outBuf2 = *reinterpret_cast<slf_v6_t0*>(pathRecord2 + 0x0 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v6_t0) <= 0x110, "splitlocal_fix: v6 overruns its retail slot");
        using slf_v6_t1 = int;
        slf_v6_t1& outLen2 = *reinterpret_cast<slf_v6_t1*>(pathRecord2 + 0x0 + 0x110);  // src: GUESS (low)
        static_assert(sizeof(slf_v6_t1) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
        // retail String1 [rsp+0x138] = record v6 + 0x108: {char buf[0x108]; char* str; int len}; sub_140ec10e0 writes
        // the extension pointer there (as a separate local it stayed 0: .ESP/.ESM/.ESL never matched)
        using slf_v6_t2 = char* volatile;
        slf_v6_t2& String1 = *reinterpret_cast<slf_v6_t2*>(pathRecord2 + 0x0 + 0x108);
        outBuf1[33] = 0;
        outLen1 = 0;
        String1 = 0;
        outLen2 = 0;
        SplitPathExtension(path, outBuf1, outBuf2);
        char* ext = String1;  // src: GUESS (medium)
        bool matched = _stricmp(ext ? ext : (char*)str_Empty_19, ".ESP") == 0;  // src: GUESS (medium)
        if (!matched) {
            ext = String1;
            matched = _stricmp(ext ? ext : (char*)str_Empty_19, ".ESM") == 0;
        }
        if (!matched) {
            ext = String1;
            matched = _stricmp(ext ? ext : (char*)str_Empty_19, ".ESL") == 0;
        }
        if (matched) {
            ListenerGuard g((void*)ArchiveRegistrationListener_vftable);
            TESDataHandler_RegisterBaseArchivesForFile(path);
        }
    }
}
