// name: NotifyDisplayModeChanged  // src: GUESS (confidence: low) (builds id, width, height, flag vector from mode switch, fires event 0x29 via global callback)
// sub_140127ee0 -- fire event 0x29 with a small argument vector built from a record.
//   rec = { u64 id; int mode; ...; int state @ +0x18 }
// Builds a local vector of 8-byte variant slots { id, width, height, flag } where
//   mode 1 -> (3840, 900), mode 2 -> (1920, 1080), otherwise (900, 506); flag = (mode == 0).
// Width/height/flag are written into the low bytes of their slots only (the upper bytes of
// the 8-byte slot are left as-is, exactly like the original). The first element goes
// through the reallocating push helper; the others append inline unless the vector is full.
// Then sets rec->state = 1, invokes the global event callback (if installed) with (0x29,
// &vector) and frees the vector's buffer (big-block header check for blocks >= 4 KiB).
#include "global_names.h"  // global names

namespace {
struct Vec8 {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;
    ~Vec8();
};
}  // namespace

struct Rec {
    unsigned long long id;
    int                mode;
    int                pad;
    unsigned long long pad2;
    int                state;
};

extern "C" void std_vector_void_Reallocate_insert_16fe0(Vec8* v, unsigned long long* where, unsigned long long* val);  // 140116fe0
extern "C" void (*DAT_14369ae98)(int, Vec8*);
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c: sized free
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
Vec8::~Vec8()
{
    if (first != 0) {
        unsigned long long bytes = (unsigned long long)((char*)end - (char*)first) & ~7ULL;
        void* p = first;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            void* raw = ((void**)first)[-1];
            if ((unsigned long long)(((char*)first - (char*)raw) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized(p, bytes);
    }
}

}  // namespace

extern "C" void sub_140127ee0(Rec* rec)
{
    unsigned long long id = rec->id;
    int mode = rec->mode;
    unsigned long long wSlot;
    unsigned long long hSlot;
    unsigned long long fSlot;
    *(bool*)&fSlot = (mode == 0);
    switch (mode) {
    case 1:
        *(int*)&wSlot = 0xf00;
        *(int*)&hSlot = 900;
        break;
    case 2:
        *(int*)&wSlot = 0x780;
        *(int*)&hSlot = 0x438;
        break;
    default:
        *(int*)&wSlot = 900;
        *(int*)&hSlot = 0x1fa;
        break;
    }

    Vec8 v;
    v.first = 0;
    v.last = 0;
    v.end = 0;
    std_vector_void_Reallocate_insert_16fe0(&v, 0, &id);
    if (v.end != v.last)
        *v.last++ = wSlot;
    else
        std_vector_void_Reallocate_insert_16fe0(&v, v.last, &wSlot);
    if (v.end != v.last)
        *v.last++ = hSlot;
    else
        std_vector_void_Reallocate_insert_16fe0(&v, v.last, &hSlot);
    if (v.end != v.last)
        *v.last++ = fSlot;
    else
        std_vector_void_Reallocate_insert_16fe0(&v, v.last, &fSlot);

    rec->state = 1;
    if (g_MemoryManager_Shutdown_bb9b0_ptr_7 != 0)
        g_MemoryManager_Shutdown_bb9b0_ptr_7(0x29, &v);
}
