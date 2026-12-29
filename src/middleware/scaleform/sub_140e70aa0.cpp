// name: GFxFontCacheManager::VisitGlyphs  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140e70aa0: if (a1->+0x58) { EnterCS(p+0xeb0); sub_140e9f9a0(p+0x90, a2); LeaveCS(p+0xeb0); }

namespace {
// Struct_140e70aa0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e70aa0_v2 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0xE20];         // 90  src: SHAPE (embedded object: address only)
    unsigned char unkEB0[0x8];          // EB0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e70aa0_v2) == 0xEB8, "Struct_140e70aa0_v2 layout");
}

namespace {
// Struct_140e70aa0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxFontCacheManager, field names from there)
struct Struct_140e70aa0_a1 {
    unsigned char _pad_0[0x58];
    char* pCache;  // 58
};
static_assert(sizeof(Struct_140e70aa0_a1) == 0x60, "Struct_140e70aa0_a1 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(void* a, void* b);  // 140e9f9a0

extern "C" void sub_140e70aa0(Struct_140e70aa0_a1* self, void* visitor) {
    Struct_140e70aa0_v2* unk58 = (Struct_140e70aa0_v2*)self->pCache;
    if (unk58) {
        EnterCriticalSection(&unk58->unkEB0);
        GFxFontCacheManagerImpl_VisitGlyphs_9f9a0(&unk58->unk90, visitor);
        LeaveCriticalSection(&unk58->unkEB0);
    }
}
