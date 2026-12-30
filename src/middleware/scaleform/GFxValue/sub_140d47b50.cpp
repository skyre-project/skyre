// name: GFxMovieRoot::FinalizeProcessFocusKey  // src: GUESS (confidence: medium) (takes over the character found by the focus key as the new focus of its group)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d47b50: indexed record lookup, handle swap, field copy and flag update.

namespace {
// Struct_140d47b50_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d47b50_self {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140d47b50_self_b: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140d47b50_self_b {
    unsigned char _pad_0[0x2648];
    signed char hasTabList;  // 2648  src: GUESS (low)
    unsigned char _pad_2649[0x7];
    void* tabCharacters;                      // 2650  src: GUESS (medium)
    int tabCount;                        // 2658  src: GUESS (medium)
    unsigned char _pad_265C[0x24];
    unsigned short unk2680;  // 2680
    unsigned char _pad_2682[0x2];
    int unk2684;                        // 2684
    float unk2688;                      // 2688
    float unk268C;                      // 268C
    float unk2690;                      // 2690
    unsigned char isFocusRectShown;              // 2694  src: GUESS (low)
};
}

namespace {
// Struct_140d47b50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47b50_a1 {
    unsigned char _pad_0[0x25E0];
    unsigned int movieFlags;  // 25E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d47b50_a1) == 0x25E4, "Struct_140d47b50_a1 layout");
}

namespace {
// Struct_140d47b50_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47b50_v12 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d47b50_v12) == 0x10, "Struct_140d47b50_v12 layout");
}

namespace {
// Struct_140d47b50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d47b50_a2 {
    unsigned char _pad_0[0x10];
    int tabIndex;                          // 10  src: GUESS (medium)
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned short unk24;               // 24
    unsigned char controllerIndex;                // 26  src: GUESS (medium)
    unsigned char _pad_27[0x2];
    char isTabNavigation;  // 29  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140d47b50_a2) == 0x30, "Struct_140d47b50_a2 layout");
}
extern "C" void** GPtr_GFxCharacterHandle_assign(void** a1, void** out);  // 140d405a0
extern "C" char GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxMovieRoot_QueueSetFocusTo(char* self, void* p, int z, unsigned int b, int two);  // 140d4f710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d47b50(Struct_140d47b50_a1* self, Struct_140d47b50_a2* pfocusInfo /* src: GUESS (medium) */) {
    size_t unk26 = pfocusInfo->controllerIndex;
    size_t groupOffset = 0x50 * (size_t)((Struct_140d47b50_self*)((char*)self + unk26))->focusGroupIndex;
    char r = unk26;
    if (pfocusInfo->isTabNavigation) {
        if (*(char*)&((Struct_140d47b50_self_b*)((char*)self + groupOffset))->hasTabList & 1) {
            int i = pfocusInfo->tabIndex;
            if (i >= 0 && i < ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->tabCount) {
                void* ch = ((void**)((Struct_140d47b50_self_b*)((char*)self + groupOffset))->tabCharacters)[i];
                Struct_140d47b50_v12* handleRef;
                r = (char)(size_t)GPtr_GFxCharacterHandle_assign((void**)((char*)self + groupOffset + 0x2670), (void**)&handleRef);
                void* newCharacter = handleRef;
                if (handleRef) {
                    handleRef->refCount += 1;
                    newCharacter = handleRef;
                    if (handleRef)
                        r = GRefCountNTSImpl_Release(handleRef);
                }
                if (newCharacter != ch) {
                    ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2680 = pfocusInfo->unk24;
                    ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2688 = pfocusInfo->unk18;
                    ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk268C = pfocusInfo->unk1C;
                    ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2690 = pfocusInfo->unk20;
                    ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2684 = pfocusInfo->unk14;
                    GFxMovieRoot_QueueSetFocusTo((char*)self, ch, 0, pfocusInfo->controllerIndex, 2);
                    unsigned char f;
                    if (!ch)
                        f = 1;
                    else
                        f = (*(int (**)(void*))(*(char**)ch + 0x160))(ch) != 4;
                    ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->isFocusRectShown = f;
                    self->movieFlags |= 0x400u;
                    r = f;
                }
                if (newCharacter)
                    r = GRefCountNTSImpl_Release(newCharacter);
            }
        }
    }
    return r;
}
