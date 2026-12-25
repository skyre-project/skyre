// name: BSPlatform::BSBethesdaPlatform::Mods_DeleteReleaseNote  // src: GUESS (confidence: medium) (when the platform is enabled, passes the call and a copy of the callback on to BSPlatform::Mods_DeleteReleaseNote; -1 otherwise)
// sub_141254700: conditional vcall into local buffer, forward to sub_141297710, then release a3->[0x38] via vfunc +0x20.

namespace {
// Struct_141254700_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141254700_a3 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_141254700_a3) == 0x40, "Struct_141254700_a3 layout");
}
extern "C" long long BSPlatform_Mods_DeleteReleaseNote(long long a, void* b);  // 141297710

extern "C" long long sub_141254700(char* a1, long long a2, Struct_141254700_a3* a3) {
    long long v5 = -1;
    if (a1[9] && a1[0xA]) {
        alignas(8) unsigned char v9_ff[0x40];  // frame_fix: retail frame object v9 (v9,v10), class 25
        typedef char v9_ff_t[56];
        v9_ff_t& v9 = *reinterpret_cast<v9_ff_t*>(v9_ff + 0x0);
        typedef volatile long long v10_ff_t;
        v10_ff_t& v10 = *reinterpret_cast<v10_ff_t*>(v9_ff + 0x38);
        v10 = 0;
        char* obj = a3->unk38;
        if (obj) {
            v10 = (*(long long (**)(void*, void*))(*(char**)obj))(obj, v9);
        }
        v5 = BSPlatform_Mods_DeleteReleaseNote(a2, v9);
    }
    char* o = a3->unk38;
    if (o) {
        void** vt = *(void***)o;
        ((void (*)(void*, bool))vt[4])(o, o != (char*)a3);
        a3->unk38 = 0;
    }
    return v5;
}
