// name: TESQuestTarget::~TESQuestTarget  // src: GUESS (confidence: high) (destroys teleport path and conditions of the 0x60-byte targets a quest objective owns)
// sub_1403e2a50: calls sub_1404e6b80(self+0x18), then tail-calls sub_1404a6810(self+8).

namespace {
// Struct_1403e2a50_self: a record only this function uses, as far as it is known; src: SHAPE (the class is TESQuestTarget, field names from there)
struct Struct_1403e2a50_self {
    unsigned char _pad_0[0x8];
    unsigned char conditions[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char teleportPath[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e2a50_self) == 0x20, "Struct_1403e2a50_self layout");
}
struct Node;

extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void TeleportPath_dtor(void* self);  // 1404e6b80

extern "C" void sub_1403e2a50(Struct_1403e2a50_self* self) {
    TeleportPath_dtor(&self->teleportPath);
    TESCondition_dtor(&self->conditions);
}
