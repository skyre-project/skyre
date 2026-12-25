// name: BSPlatform::BNet::UserContentManager::SearchBundlesAndWait  // src: GUESS (confidence: low) (destroy array elements of a2 (stride 0x198), reset count, then conditionally tail-call BSTArray_DestroyElements_AndForEach_14132df90)
// sub_1412beba0: destroy array elements of a2 (stride 0x198), reset count, then conditionally tail-call sub_14132df90.

namespace {
// Struct_1412beba0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412beba0_a1 {
    char* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412beba0_a1) == 0x20, "Struct_1412beba0_a1 layout");
}

namespace {
// Struct_1412beba0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412beba0_a2 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412beba0_a2) == 0x18, "Struct_1412beba0_a2 layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void sub_14132df90(void* obj, void* holder);

extern "C" long long sub_1412beba0(Struct_1412beba0_a1* a1, Struct_1412beba0_a2* a2) {
    char* v3 = a2->unk00;
    if (v3) {
        unsigned int n = a2->unk10;
        if (n) {
            size_t cnt = n;
            do {
                (*(void (**)(void*, int))(*(char**)v3))(v3, 0);
                v3 += 0x198;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate((void**)a2);
        a2->unk10 = 0;
    }
    char* p = a1->unk00;
    if (p && p[0xA] && a1->unk18) {
        char** q = (char**)a1->unk08;
        void* v7 = q ? (void*)*q : (void*)0;
        if (v7) {
            sub_14132df90(v7, a2);
        } else {
            return 2;
        }
    } else {
        return 2;
    }
}
