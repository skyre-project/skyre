// name: hkbStateMachine::UpdateSync  // src: COMMONLIB (vtable slot 0x19: void UpdateSync(const hkbContext& a_context) override)
// sub_140af3740: resolves entry index at +0x68 from table at +0x98/+0xA8 and sets flag at +0x89
#include <stdint.h>

namespace {
// Struct_140af3740_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af3740_a2 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
}

namespace {
// Struct_140af3740_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af3740_ctx {
    unsigned char _pad_0[0x98];
    void* entries;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    void* idxTable;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140af3740_ctx) == 0xB0, "Struct_140af3740_ctx layout");
}

namespace {
struct Entry {
    char pad00[0x68];
    int32_t idx68;
    char pad6C[0x74 - 0x6C];
    int32_t idx74;
    char pad78[0x89 - 0x78];
    uint8_t flag89;
    char pad8A[0x90 - 0x8A];
};
}  // namespace

extern "C" void sub_140af3740(void* a1, void** ctxHolder /* src: GUESS (medium) */, Entry* entry /* src: GUESS (medium) */) {
    (void)a1;
    Struct_140af3740_ctx* ctx = (Struct_140af3740_ctx*)((Struct_140af3740_a2*)(*ctxHolder))->unk58;
    int32_t** idxTable = (int32_t**)ctx->idxTable;
    int32_t targetIdx = (*idxTable)[entry->idx74];
    entry->flag89 = 1;
    Entry** entries = (Entry**)ctx->entries;
    Entry* target = &(*entries)[targetIdx];
    if (target->flag89 != 0) {
        entry->idx68 = target->idx68;
    } else {
        entry->idx68 = targetIdx;
    }
}
