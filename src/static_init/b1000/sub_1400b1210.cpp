// name: `dynamic initializer for 'TargetUnreachableDistanceKey''  // src: LE_MAP (??__ETargetUnreachableDistanceKey@@YAXXZ, matched by unique string "TargetUnreachableDistance")
// sub_1400b1210 (SkyrimSE.exe 1.7.104.0, 259 bytes): compiler-generated static-initializer thunk for the
// "TargetUnreachableDistance" combat-tuning setting.  Builds the setting-name object at 0x1420b9ff8
// (sub_140eb0f90), then under the allocation-tag scope (module-TLS +0x768 := 0x74) makes sure the manager table at
// 0x143254340 (thread-safe function-local static, guard 0x1432543a0) is constructed against its real shared
// symbols, registers the descriptor 0x1420b9ff0 with it (sub_1408108f0), restores the tag and atexit()s 0x1417a2de0.
#include "global_names.h"  // global names

namespace {
// Struct_1400b1210_t_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400b1210_t_2 {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x30];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1400b1210_t_2) == 0x40, "Struct_1400b1210_t_2 layout");
}

namespace {
// Struct_1400b1210_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400b1210_t {
    unsigned char _pad_0[0x14];
    unsigned int freeIndex;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x14];
    unsigned int unk44;                 // 44
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_1400b1210_t) == 0x60, "Struct_1400b1210_t layout");
}
extern "C" {
void BSFixedString_ctor_b0f90(void* out, const char* s);
void CombatBlackboardKey_ctor_108f0(void* table, const void* desc);
void _Init_thread_header(int*);
void _Init_thread_footer(int*);
__declspec(thread) extern int _Init_thread_epoch;
int atexit(void (*)());
void dtor_1417a12e0();
void dtor_1417a2de0();
extern char DAT_1420b9ff8[];
extern char DAT_1420b9ff0[];
extern char str_14196b700[];
extern const char DAT_1420b96e8[];
extern const char DAT_1420b96e4[];
extern int DAT_1432543a0;
extern char DAT_143254340[0x68];
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_memContext;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_memContext; old = *p; *p = v; }
    ~TagScope() { tls_memContext = old; }
};

extern "C" void sub_1400b1210()
{
    BSFixedString_ctor_b0f90(DAT_1420b9ff8, str_TargetUnreachableDistance);
    {
        TagScope s(0x74);
        if (CombatBlackboardKey_ctor_f3270_guard > _Init_thread_epoch) {
            _Init_thread_header(&CombatBlackboardKey_ctor_f3270_guard);
            if (CombatBlackboardKey_ctor_f3270_guard == -1) {
                Struct_1400b1210_t* t = (Struct_1400b1210_t*)g_CombatBlackboardKey;
                *(unsigned long long*)((Struct_1400b1210_t_2*)t)->capacity = 0;
                t->freeIndex = 0;
                *(const void**)&t->sentinel = CombatBlackboardKey_ctor_f3270_static_data_2;
                t->entries = 0;
                *(unsigned long long*)((Struct_1400b1210_t_2*)t)->unk3C = 0;
                t->unk44 = 0;
                *(const void**)&t->unk48 = CombatBlackboardKey_ctor_f3270_static_data;
                t->unk58 = 0;
                atexit(dtor_1417a12e0);
                _Init_thread_footer(&CombatBlackboardKey_ctor_f3270_guard);
            }
        }
        CombatBlackboardKey_ctor_108f0(g_CombatBlackboardKey, TargetUnreachableDistanceKey);
    }
    atexit(dtor_1417a2de0);
}
