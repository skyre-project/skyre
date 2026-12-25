// name: ShowQuestTargetsFunctor::operator()  // src: LE_MAP (matched by the unique string "Target %d:  Reference: %s, load door: %s")
// sub_1403845d0: prints a quest's current targets to the console (ShowQuestTargets): what each one is, who carries it, and the door that leads
// there from where the player is.
#include "types/ConsoleLog.h"
#include "game_memory.h"
#include "ref_handle.h"
#include "script_console.h"
#include "types/TESBoundObject.h"
#include "types/TESQuest.h"
#include "types/TESQuestTarget.h"
#include "types/_enums.h"
#include "global_names.h"  // global names

extern "C" void crt_memcpy_s_0c240(void* to, unsigned long long size, const void* from, unsigned long long count);  // 14010c240: memcpy_s
extern "C" int FormatString_27190(clib::BSString* self, const char* format, ...);  // 140127190: BSString::Format
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* reference);  // 14017ebe0: LookupReferenceByHandle
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* reference);  // 14017ed00: the same for a handle that stays as it is

namespace {
struct Text : clib::BSString {
    __forceinline Text() { data = nullptr, size = 0, capacity = 0; }
    __forceinline ~Text() {
        if (data) {
            game::Free(data);
            data = nullptr;
        }
    }
    Text(const Text&) = delete;

    // For a text that has none yet.
    template <size_t kSize>
    __forceinline void Set(const char (&text)[kSize]) {
        data = (char*)game::Allocate(kSize);
        capacity = data ? kSize : 0;
        if (data) {
            crt_memcpy_s_0c240(data, capacity, text, kSize - 1);
            data[kSize - 1] = 0;
            size = kSize - 1;
        }
    }
    __forceinline const char* Get() const { return data ? data : ""; }
};

__forceinline void Describe(Text* result, TESObjectREFR* reference) {
    FormatString_27190(result, "%s (%08X)", reference->GetFormEditorID(), reference->formID);
}

__forceinline void DescribeReference(Text* result, TESQuestTarget* target, TESQuest* const* quest) {
    unsigned int handle, carrierHandle;
    target->GetTargetRef(&handle, false, *quest);
    target->GetTargetRef(&carrierHandle, true, *quest);
    if (!carrierHandle || !handle)
        return;
    refhandle::ReferencePointer carrier;
    BSPointerHandleManagerInterface_GetSmartPointer(&carrierHandle, &carrier);
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &reference);
    if (carrierHandle == handle)
        Describe(result, reference.object);
    else
        FormatString_27190(result, "%s (%08X) (carrying %s (%08X))", carrier.object->GetFormEditorID(), carrier.object->formID,
                           reference.object->GetFormEditorID(), reference.object->formID);
}

__forceinline bool IsDoor(const TESObjectREFR* reference) { return reference && reference->data.objectReference->formType == FormType::kDoor; }

__forceinline void DescribeWay(Text* result, const refhandle::ReferencePointer& door, const TESQuestTarget* target) {
    const clib::TeleportPath& path = target->teleportPath;
    if (IsDoor(door.object))
        Describe(result, door.object);
    else if (path.teleportRefs.size || path.spaces.size)
        result->Set("Same cell/exterior");
    else
        result->Set("UNREACHABLE");
}

__forceinline void ShowTarget(int number, TESQuestTarget* target, TESQuest* const* quest) {
    Text reference;
    Text way;
    DescribeReference(&reference, target, quest);
    unsigned int handle;
    refhandle::ReferencePointer door;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(target->GetTrackingRef(&handle, *quest), &door);
    DescribeWay(&way, door, target);
    ConsoleLog_PrintLine(g_pConsoleLog, "Target %d:  Reference: %s, load door: %s", number, reference.Get(), way.Get());
}
}

extern "C" int sub_1403845d0(void* /*self*/, TESQuest* const* quest /* src: GUESS (high) */, const clib::BSTArray<TESQuestTarget*>* targets /* src: GUESS (high) */) {
    if (!targets)
        return console::kForEach_Continue;
    g_pConsoleLog->PrintLine("Current quest: %s", (*quest)->GetFormEditorID());
    g_pConsoleLog->PrintLine("%d current targets", targets->size);
    int number = 1;  // src: GUESS (high)
    TESQuestTarget** target = targets->size ? targets->items : nullptr;  // src: GUESS (high)
    for (; target != (targets->size ? targets->items + targets->size : nullptr); ++target)
        ShowTarget(number++, *target, quest);
    return console::kForEach_Continue;
}
