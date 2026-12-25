// name: UninitializedCopyRecordsWithClone  // src: GUESS (confidence: low) (loops over 0x40-byte records, calls virtual slot 0 on src+0x38 into dest, stores result, no caller n)
// Visits 0x40-byte records: dest[+0x38] = src[+0x38]->vfn0(src, dest) per element, returns last result.

namespace {
// Struct_140131f10_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140131f10_d {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140131f10_d) == 0x40, "Struct_140131f10_d layout");
}

namespace {
// Struct_140131f10_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140131f10_i {
    unsigned char _pad_0[0x38];
    char* unk38;                        // 38
};
static_assert(sizeof(Struct_140131f10_i) == 0x40, "Struct_140131f10_i layout");
}
extern "C" void* sub_140131f10(void* a1, char* begin, char* end, char* dest) {
    void* result = (void*)&a1;
    Struct_140131f10_i* i = (Struct_140131f10_i*)begin;
    Struct_140131f10_d* d = (Struct_140131f10_d*)dest;
    try {
        for (; (char*)i != end; ++i) {
            d->unk38 = nullptr;
            char* src = i->unk38;
            if (src) {
                result = (*(void* (**)(void*, void*))(*(char**)src))(src, d);
                d->unk38 = result;
            }
            ++d;
        }
    } catch (...) {
        throw;
    }
    return result;
}
