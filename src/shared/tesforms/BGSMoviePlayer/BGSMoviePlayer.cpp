// BGSMoviePlayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMoviePlayer.h
#include "types/InputEvent.h"
#include "types/NiObject.h"
#include "types/UserEvents.h"
#include "types/BGSMoviePlayer.h"
#include <stdint.h>
#include <new>
#include "types/MoviePlayer.h"
#include "types/TESForm.h"
#include "types/Main.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_1406444f0_BSAudioManager_GetSingleton_ca610: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406444f0_BSAudioManager_GetSingleton_ca610 {
    unsigned char _pad_0[0x16C];
    unsigned int unk16C;  // 16C
};
}

namespace {
// Struct_1406447f0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406447f0_result {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406447f0_result) == 0x38, "Struct_1406447f0_result layout");
}

namespace {
// Struct_1406448a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406448a0_a1 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406448a0_a1) == 0x68, "Struct_1406448a0_a1 layout");
}

namespace {
// Struct_1406449d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406449d0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406449d0_unk00) == 0x18, "Struct_1406449d0_unk00 layout");
}

namespace {
// Struct_1406449d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406449d0_node {
    Struct_1406449d0_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x10];
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_1406449d0_node) == 0x30, "Struct_1406449d0_node layout");
}
extern "C" void BSTEventSource_RegisterSink_44f40(void* a1, void* a2);  // 140644f40
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void sub_1411b24e0(char* a, char* b);
extern "C" void* MoviePlayer_ctor(char* a1);  // 1411b39f0
extern "C" char vtbl_14190d2c0[];
extern "C" char vtbl_14190d338[];
extern "C" void* DAT_143204b30;
namespace {
struct BasePart {
    char pad[0x58];
    __forceinline BasePart() { MoviePlayer_ctor((char*)this); }
    __forceinline ~BasePart() { *(void* volatile*)this; }
};

struct SecVtbl {
    void* vt2;
};

struct SubA {
    char d[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { *(void* volatile*)this; }
};

struct SubB {
    char d[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() { *(void* volatile*)this; }
};

struct Pair {
    SubA a;
    SubB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { *(void* volatile*)this; }
};

struct Trio {
    Pair p0;
    Pair p1;
    Pair p2;
    uint64_t f48;
    uint8_t f50;
    uint8_t pad[7];
    __forceinline Trio() : f48(0), f50(0) {}
    __forceinline ~Trio() { *(void* volatile*)this; }
};

struct MoviePlayer_140644690 : BasePart, SecVtbl {
    Trio trio;
    uint8_t fb8;

    __forceinline MoviePlayer_140644690() {
        *(void**)this = vtbl_14190d2c0;
        this->vt2 = vtbl_14190d338;
        this->fb8 = 0;
        uint64_t p = BSAudioManager_GetSingleton_ca610();
        bool flag;
        if ((*(uint8_t*)(p + 0x16c) & 1) != 0 && ((*(uint32_t*)(p + 0x16c) >> 5) & 1) == 0) {
            flag = true;
        } else {
            flag = false;
        }
        sub_1411b24e0((char*)this, (char*)(uintptr_t)flag);
        BSTEventSource_RegisterSink_44f40(g_Main_ctor_ptr, &this->vt2);
    }
};
}
extern "C" char DAT_14190d2c0[];
extern "C" char DAT_14190d338[];
extern "C" char DAT_14190d2a8[];
extern "C" void BSTEventSource_UnregisterSink_45140(void* a, void* b);  // 140645140
extern "C" void BSTEventSource_dtor_eab40(void* p);  // 1405eab40
extern "C" void* MoviePlayer_dtor_b2490(MoviePlayer* self);  // 1411b2490
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char* InitPointerHolder(char* a, char* b);  // 140cd48e0
extern "C" void* BSSoundCategoryHandle_Pause(char* a, int b);  // 140cd48f0
extern "C" void* BSSoundCategoryHandle_UnPause(void* a, int b);  // 140cd4940
extern "C" void BSTEventSource_SendEvent_44ca0(char* self, void* event);  // 140644ca0
namespace {
struct Key {
    long long a;
    int b;
};
}
namespace {
struct Tmp20 {
    long long v;
    int w;
};
}
extern "C" void MoviePlayer_StopSequence(char* a);  // 1411b4290
extern "C" UserEvents* DAT_1432048d0;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" BGSMoviePlayer* DAT_1433508d0;
extern "C" Main* DAT_143230530;
struct MemoryManager;
namespace {
// Struct_1406444f0_moviePlayer: the part of an object this function uses; src: SHAPE (a view, used as BGSMoviePlayer by the code it comes from or goes to, field names from there)
struct Struct_1406444f0_moviePlayer {
    unsigned char _pad_0[0x58];
    void* __vftable_BSTEventSink_;  // 58
};
static_assert(sizeof(Struct_1406444f0_moviePlayer) == 0x60, "Struct_1406444f0_moviePlayer layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140644690  name: BGSMoviePlayer::BGSMoviePlayer  // src: GUESS (confidence: high) (Placement-new of MoviePlayer into self; sets vtables, reads audio manager flags, folder is BGSMovieP)
// sub_140644690: BGSMoviePlayer constructor
void* BGSMoviePlayer::Construct_140644690() {
    SKD_FN(140644690);
    __assume(this != nullptr);
    return new ((void*)this) MoviePlayer_140644690();
}

// sub_140644780  name: BGSMoviePlayer::~BGSMoviePlayer  // src: GUESS (confidence: high) (Resets vtables, unregisters the sink, destroys members, then tail-calls base MoviePlayer::~MoviePlay)
// sub_140644780: BGSMoviePlayer ctor (primary vptr at +0, BSTEventSink vptr at +0x58, member at +0x60), tail-calls sub_1411b2490
void* BGSMoviePlayer::Destruct() {
    SKD_FN(140644780);
    (*(void**)(this)) = BGSMoviePlayer_vftable;
    this->__vftable_BSTEventSink_ = BGSMoviePlayer_vftable_BSTEventSink;
    BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, &this->__vftable_BSTEventSink_);
    this->__vftable_BSTEventSink_ = BSTEventSink_InputEvent_Ptr_vftable;
    BSTEventSource_dtor_eab40(&this->sinks);
    return MoviePlayer_dtor_b2490(this);
}

// sub_1406447f0  name: BGSMoviePlayer::MuteAudio  // src: COMMONLIB (vtable slot 0x1: void MuteAudio() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406447f0: looks up index 0x91; if found, calls sub_140cd48e0 on result+0x30 and returns sub_140cd48f0(&soundHandle,0), else returns null.
void BGSMoviePlayer::MuteAudio() {
    SKD_FN(1406447f0);
    TESForm* result = BGSDefaultObjectManager_GetDefaultObject(0x91);
    if (result) {
        unsigned long long soundHandle;  // sub_140cd48e0 stores a qword
        InitPointerHolder((char*)&soundHandle, (char*)((Struct_1406447f0_result*)result)->unk30);
        return (void)(BSSoundCategoryHandle_Pause((char*)&soundHandle, 0));
    }
    return (void)(((char*)result));
}

// sub_140644830  name: BGSMoviePlayer::UnmuteAudio  // src: COMMONLIB (vtable slot 0x2: void UnmuteAudio() override)
// sub_140644830: fetch singleton 0x91, if non-null init sub-object at +0x30 and finalize via sub_140cd4940
void BGSMoviePlayer::UnmuteAudio() {
    SKD_FN(140644830);
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0x91);  // src: GUESS (medium)
    if (form) {
        unsigned long long initState;  // src: GUESS (low) // sub_140cd48e0 stores a qword
        InitPointerHolder((char*)&initState, (char*)((Struct_1406447f0_result*)form)->unk30);  // src: GUESS (low)
        return (void)(BSSoundCategoryHandle_UnPause(&initState, 0));
    }
    return;  // src: GUESS (low)
}

// sub_140644870  name: BGSMoviePlayer::PauseMusic  // src: COMMONLIB (vtable slot 0x3: void PauseMusic() override)
void BGSMoviePlayer::PauseMusic() {
    SKD_FN(140644870);
    Key k;
    k.a = 0;
    k.b = 3;
    return (void)(BSTEventSource_SendEvent_44ca0((char*)(&this->sinks), &k));
}

// sub_1406448a0  name: BGSMoviePlayer::UnPauseMusic  // src: COMMONLIB (vtable slot 0x4: void UnPauseMusic() override)
// sub_1406448a0: forwards (this+0x60, &{0,4}) to sub_140644ca0 and returns its result.
void BGSMoviePlayer::UnPauseMusic() {
    SKD_FN(1406448a0);
    Tmp20 t;  // src: GUESS (low) (stack temporary passed by address)
    t.v = 0;
    t.w = 4;
    // sinks lives at +0x60; passed by address, same as the original (char*)((Struct_1406448a0_a1*)a1)->unk60
    return (void)(BSTEventSource_SendEvent_44ca0((char*)&this->sinks, &t));
}

// sub_140644960  name: BGSMoviePlayer::CheckContinuePlaying  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd of MoviePlayer; LE vtables with another number of slots have it there)
char BGSMoviePlayer::CheckContinuePlaying(char forceStop /* src: GUESS (medium) */) {
    SKD_FN(140644960);
    if (!this->MoviePlayer::CheckContinuePlaying())
        return 0;
    // waiting-for-end flag or caller's force flag, while the unk flag is set: try to finish
    if ((forceStop || this->waitingForSequenceToEnd) && this->unkB8) {
        if (this->GetPlayingSequence())
            MoviePlayer_StopSequence((char*)this);
        return 0;
    }
    return 1;
}

// sub_1406449d0  name: BGSMoviePlayer::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0)
BSEventNotifyControl BGSMoviePlayer::ProcessEvent(void** head /* src: GUESS (medium) list head */) {
    SKD_FN(1406449d0);
    BGSMoviePlayer* whole = (BGSMoviePlayer*)((char*)this - 0x58);  // `this` is the BSTEventSink part
    BGSMoviePlayer* self = this;
    Struct_1406449d0_node* node;  // src: GUESS (medium) current list entry
    *((char*)&whole->unkB8) = 0;  // flag cleared before scanning the list
    for (node = (Struct_1406449d0_node*)*head; node; node = (Struct_1406449d0_node*)node->unk10) {
        if (node->unk0C == 0) {
            UserEvents* globalData = g_pUserEvents;  // src: GUESS (low) global whose +0x38 is compared
            if (*(long long*)((char*)((InputEvent*)node)->QUserEvent()) == (long long)globalData->activate.data  // class: RECORDED (receiver seen in the original game)
                && node->unk28 != 0.0f && node->unk2C == 0.0f) {
                *((char*)&whole->unkB8) = 1;
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140644b20  name: BGSMoviePlayer::~BGSMoviePlayer  // src: COMMONLIB (vtable slot 0x0: ~BGSMoviePlayer() override)
// BGSMoviePlayer ctor (+ optional free when flags&1); returns this.
BGSMoviePlayer* BGSMoviePlayer::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140644b20);
    try {
        (*(void**)(this)) = BGSMoviePlayer_vftable;
        this->__vftable_BSTEventSink_ = BGSMoviePlayer_vftable_BSTEventSink;
        BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, &this->__vftable_BSTEventSink_);
        this->__vftable_BSTEventSink_ = BSTEventSink_InputEvent_Ptr_vftable;
        BSTEventSource_dtor_eab40(&this->sinks);
        this->Destruct_1411b2490();
        // bit 0 requests the sized delete path
        if (freeFlags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0xC0u);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140644660  name: BGSMoviePlayer::Destroy  // src: FO4_PDB (?Destroy@BGSMoviePlayer@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 8.1 above the next one)
// sub_140644660: if global object non-null, call vtable[0](obj, 1); then clear the global.
// static
void BGSMoviePlayer::Destroy() {
    SKD_FN(140644660);
    BGSMoviePlayer* obj = pMoviePlayer;  // src: GUESS (medium)
    if (obj)
        ((void (*)(void*, int))(*(BGSMoviePlayer_vtbl**)(obj))->__vecDelDtor)(obj, 1);
    pMoviePlayer = 0;
}

// sub_140644940  name: BGSMoviePlayer::GetMainThreadID  // src: COMMONLIB (vtable slot 0xc: std::uint64_t GetMainThreadID() override)
// sub_140644940 -- BGSMoviePlayer vfunc +0x60: the main thread id (DAT_143230530 + 0x28), or 0 before the main
// object exists. Was a skipped stub (returned 0).
unsigned long long BGSMoviePlayer::GetMainThreadID() {
    SKD_FN(140644940);
    Main* m = appMain;
    if (m) return m->threadID;
    return (unsigned long long)m;
}

// sub_1406444f0  name: BGSMoviePlayer::CreateInstance  // src: GUESS (confidence: medium) (allocates 0xC0 object, inits subobjects, stores result to global singleton slot)
// BGSMoviePlayer-style allocate+init: sets TLS tag 0x49, allocates 0xC0 object, runs member init, stores to global.
// static
long long BGSMoviePlayer::CreateInstance() {
    SKD_FN(1406444f0);
    TagScope tag(&core1_tlsAllocTag, 0x49);  // src: GUESS (medium) TLS tag held for the allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BGSMoviePlayer* moviePlayer = (BGSMoviePlayer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, 0);  // src: GUESS (medium) 0xC0-byte object
    long long result = (long long)moviePlayer;  // src: GUESS (high) return value is the allocated pointer
    if (moviePlayer) {
        moviePlayer->Construct();
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(&moviePlayer->sinks);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&moviePlayer->sinks.size);
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(&moviePlayer->pendingRegisters);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&moviePlayer->pendingRegisters.size);
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(&moviePlayer->pendingUnregisters);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&moviePlayer->pendingUnregisters.size);
        *(void**)&moviePlayer->lock.owningThread = 0;  // src: GUESS (confidence: medium) (read off the code: member BGSMoviePlayer)
        moviePlayer->notifying = 0;
        *(void**)moviePlayer = BGSMoviePlayer_vftable;
        ((Struct_1406444f0_moviePlayer*)moviePlayer)->__vftable_BSTEventSink_ = BGSMoviePlayer_vftable_BSTEventSink;
        moviePlayer->unkB8 = 0;
        bool useAltPath = false;  // src: GUESS (low) flag from bits 0 and 5 of the audio manager field 0x16C
        if (*(unsigned char*)&((Struct_1406444f0_BSAudioManager_GetSingleton_ca610*)(BSAudioManager_GetSingleton_ca610()))->unk16C & 1) {
            if (((((Struct_1406444f0_BSAudioManager_GetSingleton_ca610*)(BSAudioManager_GetSingleton_ca610()))->unk16C) >> 5) & 1) {
            } else {
                useAltPath = true;
            }
        }
        ((void (*)(void* a, void* b))sub_1411b24e0)(moviePlayer, (char*)(unsigned long long)useAltPath);
        result = ((long long (*)(void* a, char* b))BSTEventSource_RegisterSink_44f40)(g_Main_ctor_ptr, (char*)&((Struct_1406444f0_moviePlayer*)moviePlayer)->__vftable_BSTEventSink_);
    }
    pMoviePlayer = moviePlayer;
    return result;
}

// sub_1411b4430  name: BGSMoviePlayer::ExecutePendingCallback  // src: GUESS (confidence: low) (stores arg at +0x28, clears +0x8, invokes and clears fn ptr at +0x38; no class context)
// sub_1411b4430: store arg at +0x28, clear +0x8, call fn ptr at +0x38, clear it, return result.
long long BGSMoviePlayer::ExecutePendingCallback(s64 value /* src: GUESS (low) */) {
    SKD_FN(1411b4430);
    *(long long*)&this->threadLoadedMovie = value;
    this->movieLoadingThreadHandle = 0;
    long long result = ((long long (*)(void*))(this->threadLoadCallback))(this);  // src: GUESS (medium)
    this->threadLoadCallback = 0;
    return result;
}
