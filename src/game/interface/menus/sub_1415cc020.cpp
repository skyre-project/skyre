// name: UI_detailsPage::Init  // src: GUESS (confidence: medium) (seeds menu fields, allocates and constructs a UI_bottomBar child at +0x58, then tail-dispatches a vi)
// UI_detailsPage init: seeds fields, allocates+constructs child at +0x58, tail-dispatches via vtable
#include "types/MenuPageHost.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1415cc020_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cc020_unk00 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cc020_unk00) == 0x90, "Struct_1415cc020_unk00 layout");
}

// Opaque_1415cc020_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cc020_mem;

namespace {
// Struct_1415cc020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cc020_self {
    Struct_1415cc020_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char unk0C[0x8];           // 0C
    int wrapWidth;                          // 14  src: GUESS (low)
    float ratio;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x34];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
    void* bottomBar;                        // 58  src: GUESS (medium)
    void* pageHost;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x2A];
    char unk92;  // 92
    unsigned char _pad_93[0x5];
};
static_assert(sizeof(Struct_1415cc020_self) == 0x98, "Struct_1415cc020_self layout");
}
extern "C" char DAT_1420db8a4[];
extern "C" char DAT_1420db8b8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_bottomBar;
struct UI_page;
extern "C" char DAT_141b58240[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void UI_bottomBar_Initialize(void* self, void* arg);  // 1415e6c50: MenuEntry::BindWidget
extern "C" UI_bottomBar* UI_bottomBar_ctor(void* self, void* parent);  // 1415e6cf0: UI_bottomBar::UI_bottomBar
extern "C" void CreationsMenu_RebuildBottomBar(UI_page* self);  // 1415f2570: CreationsMenu::RebuildBottomBar

extern "C" void sub_1415cc020(Struct_1415cc020_self* self /* src: GUESS (high) */, MenuPageHost* parent /* src: GUESS (medium) */) {
    self->pageHost = parent;
    // ratio of two config values, rounded up when it is not already an integer
    float ratio /* src: GUESS (medium) */ = (float)*(int*)g_MenuManager_UpdateViewportLayout_int_3 / *(float*)g_MenuManager_UpdateViewportLayout_float;
    int truncated /* src: GUESS (medium) */ = ratio;
    if (truncated != (int)0x80000000 && (float)truncated != ratio) {
        ratio = truncated + (*(int*)&ratio >= 0 ? 1 : 0);
    }
    void* child /* src: GUESS (medium) */ = 0;
    (*(unsigned long long*)&self->unk0C) = 0;
    self->wrapWidth = 0x45700000;
    self->ratio = ratio;
    self->unk50 = 0xA;
    self->unk92 = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
    // allocate the 0x90-byte child object from the memory manager
    Opaque_1415cc020_mem* mem /* src: GUESS (medium) */ = (Opaque_1415cc020_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // MemoryManager::GetThreadScrapHeap
    if (mem)
        child = UI_bottomBar_ctor(mem, self);
    self->bottomBar = child;
    UI_bottomBar_Initialize(child, parent);
    // if the vtable is the default one, call the direct handler; otherwise dispatch virtually
    if ((char*)self->vtbl == UI_detailsPage_vftable)
        return CreationsMenu_RebuildBottomBar((UI_page*)self);
    else
        return (*(void (**)(void*))(self->vtbl)->unk88)(self);
}
