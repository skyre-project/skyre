// name: Papyrus_Message_ShowAsHelpMessage  // src: EXE (Papyrus native registration "Message"."ShowAsHelpMessage")
// sub_140a19ff0: formats a name via 1401e1380/140eb0f90, forwards to 1409311c0, then releases and conditionally flushes via cde810/cde6a0.
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSMessage.h"
#include <windows.h>
#include "types/TESDescription.h"
#include "global_names.h"  // global names
struct TESDescription;

// Opaque_140a19ff0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a19ff0_reserved;

// Opaque_140a19ff0_sink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a19ff0_sink;

extern "C" int TESDescription_GetDescription(TESDescription* p, void* out, void* zero, int tag);  // 1401e1380: TESDescription::GetDescription
extern "C" void HelpMessageManager_AddHelpMessage(void* mgr, void* a4, void* str, float a5, float a6, int a7);  // 1409311c0: RegisterUniqueNamedEntry
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);  // 140eb0f90: BSFixedString::Release
extern "C" void* DAT_143245338;
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Tmp {
    const char* p;  // src: GUESS (low)
    unsigned n;  // src: GUESS (low)
};
struct StrBuf {
    char buf[16];
    ~StrBuf() { BSFixedString_Release(buf); }
};
}

extern "C" void sub_140a19ff0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a19ff0_reserved* reserved /* src: GUESS (low) */, BGSMessage* owner /* src: GUESS (medium) */, Opaque_140a19ff0_sink* sink /* src: GUESS (medium) */, float scaleX /* src: GUESS (low) */, float scaleY /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    Tmp desc;  // out-param of GetDescription, holds the description text  // src: GUESS (low)
    desc.p = nullptr;
    desc.n = 0;
    TESDescription_GetDescription(&static_cast<TESDescription&>(*owner), &desc, 0, 0x43534544u);  // tag 'DESC' lookup  // src: GUESS (low)
    const char* name = desc.p ? desc.p : str_Empty_19;  // fall back to default name when empty  // src: GUESS (low)
    {
        StrBuf nameBuf;  // scoped so the fixed string is released after registration  // src: GUESS (low)
        BSFixedString_ctor_b0f90(nameBuf.buf, name);  // src: GUESS (low)
        HelpMessageManager_AddHelpMessage(g_UIMessageQueue_QueueLocationMessage_ptr, sink, nameBuf.buf, scaleX, scaleY, flags);
    }
    const char* text = desc.p;  // buffer to release if the description was allocated  // src: GUESS (low)
    if (text) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)text, false);  // src: GUESS (low)
    }
}
