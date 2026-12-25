// name: CombatAnimation_ClearElementArray  // src: GUESS (confidence: low) (loops over count elements calling a per-element destructor, then frees the array via a scope guard)
// Clears a 0x20-element array at a1+8 (count at +0x18) via a scope guard, then tail-calls sub_140ce0ca0(&count).

namespace {
// Struct_1403ba7f0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ba7f0_arr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403ba7f0_arr) == 0x20, "Struct_1403ba7f0_arr layout");
}
struct ScrapArray;
extern "C" unsigned int AnimationSystemUtils_UtilsClipData_dtor(void*);  // 140547760
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

namespace {
struct ArrGuard {
    ScrapArray* a;
    unsigned* cnt;
    ~ArrGuard() {
        BSScrapArrayAllocator_Deallocate(a);
        *cnt = 0;
    }
};
}

extern "C" void* sub_1403ba7f0(ScrapArray* arr /* src: GUESS (medium) */) {
    char* elems = ((Struct_1403ba7f0_arr*)arr)->unk08;  // src: GUESS (medium) element base at +0x8
    unsigned* count = &((Struct_1403ba7f0_arr*)arr)->unk18;  // src: GUESS (medium) count at +0x18
    if (elems) {
        ArrGuard guard{arr, count};  // src: GUESS (medium) clears array and count on scope exit
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
            do {
                AnimationSystemUtils_UtilsClipData_dtor(elems);
                elems += 0x20;
                --remaining;
            } while (remaining);
        }
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
}
