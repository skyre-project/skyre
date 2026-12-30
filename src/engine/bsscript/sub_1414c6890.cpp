// name: BSScript::ScrapArray::Clear  // src: GUESS (confidence: low) (loops over 0x18-stride entries releasing each, then zeroes the count and frees the array)
// sub_1414c6890: release scrap entries (0x18 stride), reset count, then tail-call sub_140ce0ca0(&a1->count).

namespace {
// Struct_1414c6890_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c6890_base {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c6890_base) == 0x20, "Struct_1414c6890_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" long long BSScript_Internal_FunctionMessage_dtor(void* self);  // 1414c7950

extern "C" void sub_1414c6890(ScrapArray* self /* src: GUESS (medium) */) {
    Struct_1414c6890_base* base = (Struct_1414c6890_base*)self;  // src: GUESS (low)
    char* entries = base->entries;  // src: GUESS (medium)
    unsigned int* count = (unsigned int*)&base->count;  // src: GUESS (medium)
    try {
        if (entries) {
            unsigned int remaining = *count;  // src: GUESS (medium)
            if (remaining) {
                do {
                    BSScript_Internal_FunctionMessage_dtor(entries);
                    entries += 0x18;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
