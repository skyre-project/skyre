// name: GFxMovieRoot::FinalizeProcessFocusKey  // src: GUESS (confidence: medium) (takes over the character found by the focus key as the new focus of its group)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d47b50: indexed record lookup, handle swap, field copy and flag update.

namespace {
// Struct_140d47b50_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d47b50_self {
    unsigned char _pad_0[0x2B4C];
    unsigned char unk2B4C;  // 2B4C
};
}

namespace {
// Struct_140d47b50_self_b: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140d47b50_self_b {
    unsigned char _pad_0[0x2648];
    signed char unk2648;  // 2648
    unsigned char _pad_2649[0x7];
    void* unk2650;                      // 2650
    int unk2658;                        // 2658
    unsigned char _pad_265C[0x24];
    unsigned short unk2680;  // 2680
    unsigned char _pad_2682[0x2];
    int unk2684;                        // 2684
    float unk2688;                      // 2688
    float unk268C;                      // 268C
    float unk2690;                      // 2690
    unsigned char unk2694;              // 2694
};
}

namespace {
// Struct_140d47b50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47b50_a1 {
    unsigned char _pad_0[0x25E0];
    unsigned int unk25E0;  // 25E0
};
static_assert(sizeof(Struct_140d47b50_a1) == 0x25E4, "Struct_140d47b50_a1 layout");
}

namespace {
// Struct_140d47b50_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47b50_v12 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d47b50_v12) == 0x10, "Struct_140d47b50_v12 layout");
}

namespace {
// Struct_140d47b50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d47b50_a2 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned short unk24;               // 24
    unsigned char unk26;                // 26
    unsigned char _pad_27[0x2];
    char unk29;  // 29
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140d47b50_a2) == 0x30, "Struct_140d47b50_a2 layout");
}
extern "C" void** GPtr_GFxCharacterHandle_assign(void** a1, void** out);  // 140d405a0
extern "C" char GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxMovieRoot_QueueSetFocusTo(char* self, void* p, int z, unsigned int b, int two);  // 140d4f710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d47b50(Struct_140d47b50_a1* self, Struct_140d47b50_a2* pfocusInfo /* src: GUESS (medium) */) {
    size_t unk26 = pfocusInfo->unk26;
    size_t groupOffset = 0x50 * (size_t)((Struct_140d47b50_self*)((char*)self + unk26))->unk2B4C;
    char r = unk26;
    if (pfocusInfo->unk29) {
        if (*(char*)&((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2648 & 1) {
            int i = pfocusInfo->unk10;
            if (i >= 0 && i < ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2658) {
                void* ch = ((void**)((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2650)[i];
                Struct_140d47b50_v12* handleRef;
                r = (char)(size_t)GPtr_GFxCharacterHandle_assign((void**)((char*)self + groupOffset + 0x2670), (void**)&handleRef);
                void* newCharacter = handleRef;
                if (handleRef) {
                    handleRef->unk08 += 1;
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
                    GFxMovieRoot_QueueSetFocusTo((char*)self, ch, 0, pfocusInfo->unk26, 2);
                    unsigned char f;
                    if (!ch)
                        f = 1;
                    else
                        f = (*(int (**)(void*))(*(char**)ch + 0x160))(ch) != 4;
                    ((Struct_140d47b50_self_b*)((char*)self + groupOffset))->unk2694 = f;
                    self->unk25E0 |= 0x400u;
                    r = f;
                }
                if (newCharacter)
                    r = GRefCountNTSImpl_Release(newCharacter);
            }
        }
    }
    return r;
}
