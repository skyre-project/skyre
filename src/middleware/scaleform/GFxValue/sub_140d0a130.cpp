// name: GASStringManager::CreateStringNode_140d0a130  // src: GUESS (confidence: medium) (finds a text of a given length in the table or makes a node with its own copy (declared in GFxASString.h))
// sub_140d0a130 -- BSFixedString/string-pool intern: find-or-insert(cstr,len).
//   p1 = pool { table@0x10, iface@0x18, node-freelist@0x20, smallbuf-freelist@0x30,
//   null-entry@0x40 }. Hash via sub_140cfe240 (seed 0x1505), open-addressed probe
//   with 0xfffffffffffffffe empty sentinel, strncmp match; on miss pop a node +
//   string buffer (inline <0x10 from pool else iface.vf[0x50](len+1,0)), memcpy,
//   fill entry, insert via sub_140d088d0. No EH frame.
#include "types/GASStringManager.h"
#include "types/Struct_140cf4d20.h"
#include "types/Struct_140d09ca0.h"

namespace {
// Struct_140d0a130_unk10_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0a130_unk10_h {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d091b0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d091b0_unk10_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140d0a130_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0a130_unk10_el {
    void** stringNode;                       // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140d0a130_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0a130_ent {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d0a130_ent) == 0x20, "Struct_140d0a130_ent layout");
}

namespace {
// Struct_140d0a130_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0a130_slot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d0a130_slot) == 0x10, "Struct_140d0a130_slot layout");
}
extern "C" unsigned GString_BernsteinHashFunctionCIS(const char*, unsigned long long, unsigned);  // 140cfe240
extern "C" int strncmp(const char*, const char*, unsigned long long);
extern "C" void GASStringManager_AllocateStringNodes(long long);  // 140d092a0
extern "C" void GASStringManager_AllocateTextBuffers(long long);  // 140d09580
extern "C" void GHashSet_GASStringNode_Add_088d0(long long, long long, void*);  // 140d088d0
extern "C" void GASStringManager_FreeStringNode(GASStringManager*, Struct_140cf4d20*);  // 140d0a390
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace {
typedef void* (*AllocFn)(void*, unsigned long long, int);
}

extern "C" void** sub_140d0a130(GASStringManager* self /* src: GUESS (medium) */, char* str /* src: GUESS (medium) */, unsigned long long len /* src: GUESS (medium) */) {
    unsigned uVar1 = GString_BernsteinHashFunctionCIS(str, len, 0x1505);
    Struct_140d09ca0* tbl = (Struct_140d09ca0*)self->StringSet;
    if (tbl != 0) {
        unsigned long long idx = tbl->sizeMask & (unsigned long long)(uVar1 & 0xffffff);
        Struct_140cf4d20* slot = (Struct_140cf4d20*)&((Struct_140d091b0_unk10_el*)tbl)[(idx + 1)];
        if ((unsigned long long)slot->chars != 0xfffffffffffffffeULL &&
            ((unsigned long long)*(unsigned*)&slot->unk08->unk14 & tbl->sizeMask) == idx) {
            unsigned long long cur = idx;
            Struct_140cf4d20* ent;
            while (ent = slot->unk08,
                   ((unsigned long long)ent->unk14 & tbl->sizeMask) != idx ||
                       ent->unk18 != (unsigned)len ||
                       strncmp((char*)ent->chars, str, len) != 0) {
                cur = (unsigned long long)slot->chars;
                if (cur == 0xffffffffffffffffULL) goto insert;
                tbl = (Struct_140d09ca0*)self->StringSet;
                slot = (Struct_140cf4d20*)&((Struct_140d091b0_unk10_el*)tbl)[(cur + 1)];
            }
            if ((long long)cur >= 0)
                return ((Struct_140d0a130_unk10_el*)((Struct_140d0a130_unk10_h*)self->StringSet)->entries)[cur].stringNode;
        }
    }
insert:
    Struct_140cf4d20* node = (Struct_140cf4d20*)(void*)self->pFreeStringNodes;
    if (node == 0) {
        GASStringManager_AllocateStringNodes((long long)self);
        node = (Struct_140cf4d20*)(void*)self->pFreeStringNodes;
        if (node == 0) goto done;
    }
    *(void**)&self->pFreeStringNodes = node->unk08;
done:
    if (node != 0) {
        void** holder = (void**)node;
        void** buf;
        if (len < 0x10) {
            void** sb = (void**)(void*)self->pFreeTextBuffers;
            if (sb == 0) {
                GASStringManager_AllocateTextBuffers((long long)self);
                sb = (void**)(void*)self->pFreeTextBuffers;
            }
            buf = 0;
            if (sb != 0) {
                *(void**)&self->pFreeTextBuffers = *sb;
                buf = sb;
            }
        } else {
            void* iface = (void*)self->pHeap;
            buf = (void**)((AllocFn)(*(void***)iface)[0x50 / 8])(iface, len + 1, 0);
        }
        if (buf != 0) {
            memcpy(buf, str, len);
            *((char*)buf + len) = 0;
        }
        *(void**)&node->chars = buf;
        if (buf != 0) {
            node->refCount = 0;
            node->unk18 = (int)len;
            node->unk14 = uVar1 & 0xffffff;
            node->unk08 = 0;
            GHashSet_GASStringNode_Add_088d0((long long)&self->StringSet, (long long)&self->StringSet, &holder);
            return (void**)node;
        }
        GASStringManager_FreeStringNode(self, node);
    }
    return (void**)(void*)self->pEmptyStringNode;
}
