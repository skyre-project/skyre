// name: PlayExplosion_Execute  // src: EXE (script command table entry 142090100 "PlayExplosion": its execute function)
// Walks a per-object linked list, runs TLS-guarded lazy init, and dispatches vtable hooks on matched entries.
#include "types/FixedStrings.h"
#include "types/NiControllerManager.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiControllerSequence.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "singletons.h"

namespace {
// Struct_140374a30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140374a30_owner {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140374a30_owner) == 0x18, "Struct_140374a30_owner layout");
}

namespace {
struct Struct_140374a30_entry;
}

namespace {
// Struct_140374a30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140374a30_entry {
    unsigned char _pad_0[0x8];
    Struct_140374a30_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140374a30_entry) == 0x10, "Struct_140374a30_entry layout");
}

namespace {
// Struct_140374a30_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140374a30_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* match;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140374a30_bucket) == 0x18, "Struct_140374a30_bucket layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void FixedStrings_ctor(void* p);  // 140224be0

extern "C" char DAT_14331dd58[];
extern "C" const char* DAT_14209a6c0;
extern "C" float DAT_141b5be28;

namespace {
struct RelGuard {
    char* o;
    ~RelGuard() { (*(void (**)(void*, char))(*(char**)o + 0x120))(o, 1); }
};
}

extern "C" char sub_140374a30(SCRIPT_PARAMETER* arg1 /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */) {
    NiAVObject* root = 0;  // src: GUESS (low) first vtable result off self
    NiNode* node = 0;  // src: GUESS (low) second vtable result off root
    NiControllerManager* list = 0;  // src: GUESS (medium) list head at node+0x18
    Struct_140374a30_entry* entry = 0;  // src: GUESS (medium) current list entry
    NiControllerSequence* match = 0;  // src: GUESS (medium) entry matched by key
    char* buckets = 0;  // src: GUESS (medium) hash bucket array at list+0x98
    Struct_140374a30_bucket* bucket = 0;  // src: GUESS (low) bucket slot in buckets
    Struct_140374a30_owner* owner = 0;  // src: GUESS (low) entry object for hook dispatch
    unsigned index = 0;  // src: GUESS (low) loop index over list+0x50
    unsigned long long key[2];  // src: GUESS (medium) lookup key
    unsigned hash;  // src: GUESS (medium) hash of key
    if (self) {
        RelGuard guard = {((char*)self)};  // releases self on scope exit
        root = self->Get3D2();
        if (!root) goto done;
        node = root->AsNode();
        if (!node) goto done;
        list = (NiControllerManager *)node->controllers;
        if (!list) goto done;
        for (;;) {
            entry = (Struct_140374a30_entry*)(*(void* (**)(void*))&((*(NiControllerManager **)list))->flags)(list);
            while (entry) {
                if ((char*)entry == NiControllerManager_ms_RTTI) goto found;
                entry = entry->next;
            }
            list = (NiControllerManager*)list->next;
            if (!list) goto done;
        }
    found: {
        FixedStrings* const strings = QInstance<FixedStrings>();
        match = 0;
        BSFixedString_ctor_b1040((void**)key, (void* const*)&strings->specialIdle_AreaEffect);
    }
        BSCRC32_CRC_8Bytes(&hash, key[0]);
        buckets = (char*)list->stringMap.entries;
        if (buckets) {
            size_t bucketIdx = (size_t)(list->stringMap.capacity - 1) & (size_t)hash;  // src: GUESS (low)
            bucket = (Struct_140374a30_bucket*)(buckets + bucketIdx * 24);
            if (bucket->next) {
                while (bucket->key != key[0]) {
                    bucket = (Struct_140374a30_bucket*)bucket->next;
                    if ((char*)bucket == (char*)list->stringMap.sentinel) goto LABEL_17;
                }
                match = (NiControllerSequence*)bucket->match;
            }
        }
    LABEL_17:
        BSFixedString_Release((clib::BSFixedString*)key);
        if (match) {
            if (list->sequenceArray.freeIdx) {
                index = 0;
                do {
                    owner = (Struct_140374a30_owner*)((char**)list->sequenceArray.data)[index];
                    if (_stricmp(owner->name, animGroupInfo) != 0)
                        (*(void (**)(void*, float, int))(*(char**)owner + 0x128))(owner, 0.0f, 0);
                    ++index;
                } while (index < list->sequenceArray.freeIdx);
            }
            match->Activate(0, 0, kFloat_1_copy10, 0.0f, nullptr, 0);
            *(unsigned int*)&match->offset = 0xFF7FFFFF;
            list->flags |= 8;
        }
    done:;
    }
    return 1;
}
