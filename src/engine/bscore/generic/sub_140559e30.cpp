// name: `anonymous namespace'::LooseAudioRegistrar::ProcessEvent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<BSResource::NameFoundEvent>; the name our header has for it from CommonLib)
#include "polymorphic_object.h"
#include "types/_A0x952b14fd__LooseAudioRegistrar.h"
#include <intrin.h>
// Loads a sound/music path from *pathArg (wav/xwm/fuz), resolves it via the sound/music redirect, and releases a refcounted handle.
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "skd.h"

namespace {
struct RCObj {
    void** vt;
    char pad[8];
    volatile long rc;
};
}

extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);  // 140ecdeb0
extern "C" unsigned int BSResource_OpenFileAtLocation(const void* loc, void* pout, bool flag, void* context);  // 140eceac0
extern "C" bool BSResource_RegisterStream(void* p, void* pp);  // 140ecf090

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" BSEventNotifyControl sub_140559e30(_A0x952b14fd__LooseAudioRegistrar* self /* src: GUESS (high) (never read in the body) */, const char** pathArg /* src: GUESS (medium) (indirect source path, *pathArg is read) */) {
    char extension[256];  // src: GUESS (high) (_splitpath_s ext slot, compared against ".wav"/".xwm"/".fuz")
    char dirPart[256];  // src: GUESS (high) (_splitpath_s dir slot, compared against "data\\sound\\")
    // splitlocal_fix: retail stack record rsp+0x260..0x370 {Destination +0x0, soundPath +0x108} as ONE object (were separate locals)
    alignas(16) unsigned char slf_Destination[0x0 + 0x110];  // src: GUESS (low) (retail stack record backing storage)
    using slf_Destination_t0 = char[264];  // src: GUESS (low) (type alias for Destination slot)
    slf_Destination_t0& Destination = *reinterpret_cast<slf_Destination_t0*>(slf_Destination + 0x0 + 0x0);  // src: GUESS (low) (retail stack slot +0x0, sound redirect buffer)
    static_assert(sizeof(slf_Destination_t0) <= 0x108, "splitlocal_fix: Destination overruns its retail slot");
    using slf_Destination_t1 = long long;  // src: GUESS (low) (type alias for soundPath slot)
    slf_Destination_t1& soundPath = *reinterpret_cast<slf_Destination_t1*>(slf_Destination + 0x0 + 0x108);  // src: GUESS (low) (retail stack slot +0x108, sound redirect result)
    static_assert(sizeof(slf_Destination_t1) <= 0x8, "splitlocal_fix: soundPath overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x370..0x480 {musicBuffer +0x0, musicPath +0x108} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x110];  // src: GUESS (low) (retail stack record backing storage)
    using slf_v15_t0 = char[264];  // src: GUESS (low) (type alias for musicBuffer slot)
    slf_v15_t0& musicBuffer = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);  // src: GUESS (low) (retail stack slot +0x0, music redirect buffer)
    static_assert(sizeof(slf_v15_t0) <= 0x108, "splitlocal_fix: musicBuffer overruns its retail slot");
    using slf_v15_t1 = long long;  // src: GUESS (low) (type alias for musicPath slot)
    slf_v15_t1& musicPath = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x108);  // src: GUESS (low) (retail stack slot +0x108, music redirect result)
    static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: musicPath overruns its retail slot");
    RCObj* resolvedHandle;  // src: GUESS (medium) (out-param filled by sub_140eceac0 and sub_140ecf090)
    long rcSeen, rcExpected, rcNew;  // src: GUESS (medium) (CAS loop on handle->rc)
    RCObj* handle;  // src: GUESS (medium) (refcounted handle released at the end)

    _splitpath_s(*pathArg, nullptr, 0, dirPart, 0x100, nullptr, 0, extension, 0x100);
    resolvedHandle = 0;
    if ((!_strnicmp(extension, ".wav", 4) || !_strnicmp(extension, ".xwm", 4) || !_strnicmp(extension, ".fuz", 4)) && !BSResource_OpenFileAtLocation(*pathArg, &resolvedHandle, 0, 0)) {
        int dirCmp = _strnicmp(dirPart, "data\\sound\\", 0xB);  // src: GUESS (medium) (nonzero means not a sound dir)
        char* path = (char*)*pathArg;  // src: GUESS (medium) (source path being redirected)
        if (dirCmp) {
            char* redirected = BSResource_PrepareName(musicBuffer, 0x104, path, "music\\");  // src: GUESS (medium) (music redirect result)
            musicPath = (long long)redirected;
            BSResource_RegisterStream(redirected, &resolvedHandle);
        } else {
            char* redirected = BSResource_PrepareName(Destination, 0x104, path, "sound\\");  // src: GUESS (medium) (sound redirect result)
            soundPath = (long long)redirected;
            BSResource_RegisterStream(redirected, &resolvedHandle);
        }
    }
    handle = resolvedHandle;
    if (handle) {
        // Drop one reference atomically; release only when the count reaches zero.
        rcSeen = handle->rc;
        do {
            rcExpected = rcSeen;
            rcNew = rcSeen - 0x1000;
            rcSeen = _InterlockedCompareExchange(&handle->rc, rcNew, rcSeen);
        } while (rcSeen != rcExpected);
        if ((rcNew & 0xFFFFF000) == 0)
            ((PolymorphicObject*)handle)->DeletingDtor(1);
    }
    return BSEventNotifyControl::kContinue;
}
