// bhkUnaryAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkUnaryAction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkUnaryAction.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/HavokError.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkUnaryAction.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_141090bf0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141090bf0_base {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_141090bf0_base) == 0x76C, "Struct_141090bf0_base layout");
}

namespace {
// Struct_141090bf0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141090bf0_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x10];         // 138  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x48];         // 148  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x8];          // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141090bf0_unk00) == 0x198, "Struct_141090bf0_unk00 layout");
}

namespace {
// Struct_141090bf0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141090bf0_target {
    unsigned char _pad_0[0xC6E0];
    int lockCount;  // C6E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141090bf0_target) == 0xC6E4, "Struct_141090bf0_target layout");
}
namespace {
// Struct_141090bf0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090bf0_t {
    unsigned char _pad_0[0x18];
    void* worldObj;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* entity;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090bf0_t) == 0x38, "Struct_141090bf0_t layout");
}
namespace {
// Struct_141090bf0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141090bf0_v7 {
    Struct_141090bf0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    char flags;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141090bf0_v7) == 0x28, "Struct_141090bf0_v7 layout");
}
extern "C" void hkOstream_hkOstream_FromMemory(void* self, char* buf, unsigned size, bool flag);  // 140aaed20
extern "C" void hkOstream_dtor_aeed0(void* self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(Struct_140aaf000* self, const char* a2);
extern "C" int DAT_14369a278;
extern "C" void* DAT_14325a898;
namespace {
struct Act {
    void* v[3];
    Act(char* b) { hkOstream_hkOstream_FromMemory(this, b, 0x200u, true); }
    ~Act() { hkOstream_dtor_aeed0(this); }
};
}

// sub_141090bf0  name: bhkUnaryAction::ProcessEntity  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// sub_141090bf0: unary-action add validator; TLS-tagged, logs and calls vfunc +0x190 on success path.
void* bhkUnaryAction::ProcessEntity(char* target /* src: GUESS (medium) */) {
    SKD_FN(141090bf0);
    char logBuf[512];  // src: GUESS (medium) log message buffer
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local storage block
    Struct_141090bf0_base* base = (Struct_141090bf0_base*)tls[(unsigned)g_tls_index];  // src: GUESS (medium) per-thread data base
    void* r = base;  // src: GUESS (low) return value, seeded from TLS base
    unsigned* slot = &base->memContext;  // src: GUESS (medium) thread-state slot holding a tag
    unsigned saved = *slot;  // src: GUESS (medium) previous tag value, restored on exit
    *slot = 0x31;
    Struct_141090bf0_t* t = (Struct_141090bf0_t*)this->referencedObject;  // src: GUESS (low)
    if (t)
        t = (Struct_141090bf0_t*)t->entity;
    if (t) {
        Struct_141090bf0_v7* worldObj = (Struct_141090bf0_v7*)t->worldObj;  // src: GUESS (low) world/entity object
        if (worldObj) {
            r = (*(void* (**)(void*))(worldObj->vtbl)->unk138)(worldObj);
            if (!r && !((Struct_141090bf0_target*)target)->lockCount) {
                r = (*(void* (**)(void*, void*))(worldObj->vtbl)->unk148)(worldObj, target);
                if (!(worldObj->flags & 0x30)) {
                    {
                        // Log a warning: the action is being added before its targets.
                        Act a(logBuf);  // src: GUESS (medium) RAII log message formatter
                        hkOstream_write_char_const((Struct_140aaf000*)&a,
                                                   "A unary action is being added to the world before its target entities.\n");
                        HavokError* lg = (HavokError*)hkSingleton_hkError_s_instance;  // src: GUESS (medium) logger instance
                        lg->message(1, 0x234F24FCu, logBuf, "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\bshavok\\bhkunaryaction.cpp", 0xC7);
                    }
                    r = (*(void* (**)(void*, void*))(worldObj->vtbl)->unk190)(worldObj, target);
                }
            }
        }
    }
    *slot = saved;
    return r;
}
