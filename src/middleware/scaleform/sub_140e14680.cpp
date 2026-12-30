// name: GWaitCondition::Notify  // src: SCALEFORM_SDK (called from a matched function 0.739; declared void GWaitCondition::Notify(void))
// sub_140e14680: lock object, pop head node from list at +0x30 (signal its event), unlock

namespace {
// Struct_140e14680_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e14680_next {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140e14680_next) == 0x18, "Struct_140e14680_next layout");
}

namespace {
// Struct_140e14680_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14680_node {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140e14680_node) == 0x18, "Struct_140e14680_node layout");
}

namespace {
// Struct_140e14680_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14680_rbx {
    unsigned char _pad_0[0x30];
    void* next;                        // 30  src: GUESS (low)
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140e14680_rbx) == 0x40, "Struct_140e14680_rbx layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) int SetEvent(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" void sub_140e14680(void** condition /* src: GUESS (low) */) {
    Struct_140e14680_rbx* rbx = (Struct_140e14680_rbx*)*condition;
    EnterCriticalSection(rbx);
    Struct_140e14680_node* node = (Struct_140e14680_node*)rbx->next;
    if (node) {
        Struct_140e14680_next* next = (Struct_140e14680_next*)node->next;
        if (next) {
            rbx->next = next;
            next->unk10 = 0;
        } else {
            rbx->next = 0;
            rbx->unk38 = 0;
        }
        SetEvent(node->unk00);
    }
    LeaveCriticalSection(rbx);
}
