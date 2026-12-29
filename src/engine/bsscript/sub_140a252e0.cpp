// name: Papyrus_Game_PlayBink  // src: EXE (Papyrus native registration "Game"."PlayBink")
// sub_140a252e0: fetch global context, forward *a4 and flags to sub_1411b3b50, then tail-call sub_140fc70d0.
// Callee names for reference: sub_140fc7090 = IOManager::Pause, sub_140fc70d0 = IOManager::Resume.
#include "types/BGSMoviePlayer.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSMoviePlayer;
struct IOManager;

// Opaque_140a252e0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a252e0_unused2;

// Opaque_140a252e0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a252e0_unused3;
extern "C" void IOManager_Pause(IOManager* self);  // 140fc7090
extern "C" void IOManager_Resume(IOManager* self);  // 140fc70d0
extern "C" IOManager* DAT_14331f570;
extern "C" BGSMoviePlayer* DAT_1433508d0;

extern "C" void sub_140a252e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a252e0_unused2* unused2 /* src: GUESS (low) */, Opaque_140a252e0_unused3* unused3 /* src: GUESS (low) */, s64* valuePtr /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */, char isFirst /* src: GUESS (low) */, char isSecond /* src: GUESS (low) */, char isThird /* src: GUESS (low) */) {
    // Flush pending work on the global context before the push.
    IOManager_Pause(pIOManager);
    pMoviePlayer->PlayMovie(*valuePtr, flags, 0, 0, 0, isThird, 0, isFirst, isSecond);
    // Idle callback on the same context is the tail call result.
    return IOManager_Resume(pIOManager);
}
