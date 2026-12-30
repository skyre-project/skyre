// NiDefaultAVObjectPalette: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiDefaultAVObjectPalette.h
#include "types/NiAVObjectPaletteEntry.h"
#include "types/MemoryManager.h"
#include "types/NiDefaultAVObjectPalette.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "types/NiStream.h"
#include <stddef.h>
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_140f002d0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f002d0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f002d0_entry_2) == 0x10, "Struct_140f002d0_entry_2 layout");
}

namespace {
// Struct_140f00a10_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f00a10_base {
    unsigned char _pad_0[0x18];
    unsigned char paletteMap[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f00a10_base) == 0x20, "Struct_140f00a10_base layout");
}

namespace {
// Struct_140effe40_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140effe40_entries_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140effe40_entries_el) == 0x18, "Struct_140effe40_entries_el layout");
}

namespace {
// Struct_140effcf0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140effcf0_entry {
    unsigned char _pad_0[0x8];
    long long avObject;                    // 08  src: GUESS (medium)
    long long nextInChain;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140effcf0_entry) == 0x18, "Struct_140effcf0_entry layout");
}

namespace {
// Struct_140f002d0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f002d0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f002d0_entry) == 0x18, "Struct_140f002d0_entry layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a4ab00[];
extern "C" char DAT_1420cf08c[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void NiCloningProcess_AddCloneMapping_Thunk_0a8f0();  // 140f0a8f0
namespace {
struct TagScope {
    int* slot;
    int saved;
    TagScope(unsigned idx) : slot((int*)(*(char**)(((char*)__readgsqword(0x58)) + (unsigned long long)idx * 8) + 0x768)), saved(*slot) {
        *slot = 0x3d;
    }
    ~TagScope() { *slot = saved; }
};
}
extern "C" void NiAVObjectPalette_LoadBinary();  // 140f0a900
extern "C" NiObject* NiStream_ResolveLinkID(NiStream* p);  // 140ee5310
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" int DAT_14219e548;
extern "C" char* DAT_14219e540;
extern "C" char DAT_141b58020[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct FixedStr {
    char* p;
    ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&p); }
};
}
extern "C" void NiAVObjectPalette_SaveBinary();  // 140f0a940
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned char NiAVObjectPalette_IsEqual(NiObject*, NiObject*);  // 140f0a950
namespace {
struct Tmp13 {
    long long* p;
    ~Tmp13() { reinterpret_cast<void (*)(long long*)>(BSFixedString_Release)(p); }
};
}
extern "C" void RecurseAndAddObjectsToPalette(void** a, void** b);  // 140eff550
extern "C" void EmptyFunction_00b30();  // 140f00b30
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTScatterTableBase_dtor_00830(void*);  // 140f00830
namespace {
struct Node140f00a70 {
    unsigned long long key;
    unsigned long long val;
    Node140f00a70* next;
};

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

}
extern "C" char NiDefaultAVObjectPalette_Insert(void* self, unsigned long long* a2, long long* p);  // 140f004d0
extern "C" char sub_140f01050(void* self, unsigned long long* key, long long* p);

// sub_140eff690  name: NiDefaultAVObjectPalette::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone([[maybe_unused]] NiCloningProcess& a_cloning) override)
// Allocates and initialises a 0x48-byte AV-object palette (slot array of 24-byte entries), calls sub_140f0a8f0 with it, under a TLS tag scope.
NiDefaultAVObjectPalette* NiDefaultAVObjectPalette::CreateClone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(140eff690);
    TagScope tag(g_tls_index);
    NiDefaultAVObjectPalette* palette;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    palette = (NiDefaultAVObjectPalette*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (low)
    if (palette) {
        NiObject_ctor(palette);  // src: GUESS (low)
        // vtable pointer lives at offset 0 of the palette
        (*(void**)palette) = NiDefaultAVObjectPalette_vftable;
        unsigned slotCount = 1;  // src: GUESS (medium)
        int shiftLeft = 0x1f;  // src: GUESS (medium)
        // round capacity up to a power of two, at least 0x25
        do {
            if (!shiftLeft--)
                break;
            slotCount *= 2;
        } while (slotCount < 0x25);
        palette->paletteMap.capacity = slotCount;
        palette->paletteMap.free = slotCount;
        palette->paletteMap.good = slotCount;
        palette->paletteMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_18;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiAVObjectPaletteEntry* slotArray = (NiAVObjectPaletteEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * slotCount, 0, 0);  // src: GUESS (medium)
        palette->paletteMap.entries = slotArray;
        if (slotArray) {
            int remaining = palette->paletteMap.capacity;  // src: GUESS (medium)
            if (remaining) {
                char* cursor = (char*)&slotArray->object;  // src: GUESS (medium)
                do {
                    *(void**)cursor = 0;
                    cursor += 0x18;
                    --remaining;
                } while (remaining);
            }
        }
        palette->scene = 0;
    } else {
        palette = 0;
    }
    ((void (*)(void*, void*, void*))NiCloningProcess_AddCloneMapping_Thunk_0a8f0)(this, palette, cloning);
    return palette;  // src: GUESS (low)
}

// sub_140eff820  name: NiDefaultAVObjectPalette::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary([[maybe_unused]] NiStream& a_stream) override)
// sub_140eff820 -- NiDefaultAVObjectPalette stream loader: base init (nullsub), a1+0x40 = sub_140ee5310((NiStream*)stream),
// reads a u32 count through the stream's read function pointer (+0x10 of the stream object at a2+0x298), then for
// each entry reads a BSFixedString name, and dispatches vfunc +0x130 (a1, &name, obj) unless the name is the
// (magic-static) empty string or no object resolved.
void NiDefaultAVObjectPalette::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140eff820);
    NiAVObjectPalette_LoadBinary();
    *(void**)&this->scene = NiStream_ResolveLinkID(stream);
    int count = 0;  // src: GUESS (medium)
    unsigned long long header;  // src: GUESS (low)
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    *(unsigned int*)&header = 4;
    int bytesRead = ((int (*)(char*, int*, unsigned int, void*, int))binStream->_readFn)((char*)binStream, &count, 4, &header, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    int remaining = count;  // src: GUESS (medium)
    if (remaining) {
        do {
            count = remaining - 1;
            FixedStr entryName;  // src: GUESS (medium)
            entryName.p = 0;
            stream->LoadCStringAsFixedString(&entryName.p);
            NiObject* object = NiStream_ResolveLinkID(stream);  // src: GUESS (medium)
            // Lazy-init guard for the magic-static empty string.
            if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
                if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                    BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                    crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                    crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
                }
            }
            if (entryName.p != PathFollowerStatePlayIdle_LoadGame_static_BSFixedString) {
                if (object)
                    this->SetAVObject(&entryName.p, (NiAVObject*)object);
            }
            remaining = count;
        } while (remaining);
    }
}

// sub_140effcf0  name: NiDefaultAVObjectPalette::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary([[maybe_unused]] NiStream& a_stream) override)
// sub_140effcf0: emits entry-array records via a2 vtable (+0x60), dispatching per-entry helpers.
long long NiDefaultAVObjectPalette::SaveBinary(long long* stream__p /* src: GUESS (medium) */) {
    NiStream* stream = (NiStream*)stream__p;
    SKD_FN(140effcf0);
    long long written;  // src: GUESS (medium)
    int entryCount;  // src: GUESS (medium)
    long long key;  // src: GUESS (low)
    NiAVObjectPalette_SaveBinary();
    stream->SaveLinkID((NiObject*)(*(long long*)((long long)this + 0x40)));
    entryCount = *(int*)((long long)this + 0x1C) - *(int*)((long long)this + 0x20);
    NiBinaryStream* writer = stream->oStr;  // src: GUESS (medium)
    *(int*)&key = 4;
    written = (((long long (*)(char*, int*, int, long long*, int))writer->_writeFn))((char*)writer, &entryCount, 4, &key, 1);
    *(int*)&writer->_absoluteCurrentPos += (int)written;
    if (entryCount) {
        Struct_140effcf0_entry* entry = 0;  // src: GUESS (medium)
        unsigned long long entryEnd = 0;  // src: GUESS (medium)
        char* entryStop = 0;  // src: GUESS (medium)
        char* entries = *(char**)((long long)this + 0x38);  // src: GUESS (medium)
        if (entries) {
            entryEnd = (unsigned long long)(entries + 0x18ULL * *(unsigned int*)((long long)this + 0x1C));
            unsigned char found = 0;  // src: GUESS (low)
            entry = (Struct_140effcf0_entry*)entries;
            do {
                if ((unsigned long long)entry >= entryEnd)
                    break;
                if (entry->nextInChain)
                    found = 1;
                else
                    ++entry;
            } while (!found);
            written = *(unsigned int*)((long long)this + 0x1C);
            entryStop = entries + 0x18 * written;
        }
        for (; (char*)entry != entryStop; BSFixedString_Release((clib::BSFixedString*)&key)) {
            long long owner = 0;  // src: GUESS (low)
            key = 0;
            NiObject* value = 0;  // src: GUESS (low)
            if (entry) {
                BSFixedString_assign_b11e0((char**)&key, (char**)entry);
                value = (NiObject*)entry->avObject;
                owner = key;
            }
            stream->SaveCString((const char*)owner);
            stream->SaveLinkID(value);
            do
                ++entry;
            while ((unsigned long long)entry < entryEnd && !entry->nextInChain);
        }
    }
    return written;  // src: GUESS (low)
}

// sub_140effe40  name: NiDefaultAVObjectPalette::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140effe40: scan a1's entry table for matching a2 vtable dispatch (EH-guarded loop)
char NiDefaultAVObjectPalette::IsEqual_140effe40(NiObject* object) {
    SKD_FN(140effe40);
    // base IsEqual must pass before comparing palette contents
    if (!NiAVObjectPalette_IsEqual(this, object))
        return 0;
    unsigned long long capacity = this->paletteMap.capacity;
    int usedCount = (int)this->paletteMap.capacity - (int)this->paletteMap.free;  // src: GUESS (medium)
    if (*(int*)((char*)object + 0x1c) - *(int*)((char*)object + 0x20) == usedCount || !usedCount)
        return 0;
    char** cursor = nullptr;  // src: GUESS (medium)
    unsigned long long end = 0;  // src: GUESS (medium)
    Struct_140effe40_entries_el* entries = (Struct_140effe40_entries_el*)this->paletteMap.entries;
    char** endCursor;  // src: GUESS (medium)
    if (entries) {
        end = (unsigned long long)entries + 0x18 * capacity;
        char found = 0;  // src: GUESS (medium)
        cursor = (char**)entries;
        // skip leading empty buckets (slot 2 null means empty)
        do {
            if ((unsigned long long)cursor >= end)
                break;
            if (cursor[2])
                found = 1;
            else
                cursor += 3;
        } while (!found);
        endCursor = (char**)entries[capacity].key;
    } else {
        endCursor = nullptr;
    }
    char equal = 1;  // src: GUESS (medium)
    do {
        if (cursor == endCursor)
            break;
        long long key = 0;  // src: GUESS (medium)
        if (cursor)
            BSFixedString_assign_b11e0((char**)&key, cursor);
        {
            Tmp13 g{&key};
            // slot 0x128 lies past NiObject_vtbl's last named slot, so it is called by raw offset
            if ((*(long long (**)(void*, long long*))(*(char**)object + 0x128))(object, &key)) {
                do
                    cursor += 3;
                while ((unsigned long long)cursor < end && !cursor[2]);
            } else {
                equal = 0;
            }
        }
    } while (equal);
    return equal;  // src: GUESS (low)
}

// sub_140f002d0  name: NiDefaultAVObjectPalette::ResetAndFillFromScenegraph  // src: COMMONLIB (vtable slot 0x27: void ResetAndFillFromScenegraph() override)
// Teardown of an array of 0x18-byte entries at self+0x38 (count self+0x1c), then sync counts and call sub_140eff550.
void NiDefaultAVObjectPalette::ResetAndFillFromScenegraph() {
    SKD_FN(140f002d0);
    if (this->scene) {
        Struct_140f002d0_entry* entry = (Struct_140f002d0_entry*)this->paletteMap.entries;  // src: GUESS (medium)
        int remaining;  // src: GUESS (medium)
        if (entry) {
            remaining = this->paletteMap.capacity;
            if (remaining) {
                do {
                    --remaining;
                    // Entries with a live pointer at +0x10 are torn down and cleared.
                    if (entry->next) {
                        ((void (*)(void*, void*))EmptyFunction_00b30)(entry, ((Struct_140f002d0_entry_2*)entry)->unk08);
                        entry->next = 0;
                        BSFixedString_Release((clib::BSFixedString*)entry);
                    }
                    ++entry;
                } while (remaining);
                remaining = this->paletteMap.capacity;
            }
        } else {
            this->paletteMap.capacity = 0;
            remaining = 0;
        }
        // Free and good counts are synced to the surviving count.
        this->paletteMap.free = remaining;
        this->paletteMap.good = remaining;
        RecurseAndAddObjectsToPalette((void**)this->scene, (void**)this);
    }
}

// sub_140f00a10  name: NiDefaultAVObjectPalette::~NiDefaultAVObjectPalette  // src: COMMONLIB (vtable slot 0x0: ~NiDefaultAVObjectPalette() override)
void* NiDefaultAVObjectPalette::DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 = free the object */) {
    SKD_FN(140f00a10);
    Struct_140f00a10_base* base = (Struct_140f00a10_base*)this;  // src: GUESS (medium) raw byte view of the object for offset writes
    (*(void**)this) = NiDefaultAVObjectPalette_vftable;
    BSTScatterTableBase_dtor_00830(&base->paletteMap);  // 0x18 = embedded paletteMap member (src: GUESS (low))
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(base, 0x48);
    return base;  // src: GUESS (low)
}

// sub_140f00a70  name: NiDefaultAVObjectPalette::GetAVObject  // src: COMMONLIB (vtable slot 0x25: NiAVObject* GetAVObject(BSFixedString& a_name) override)
// sub_140f00a70: hash-table lookup keyed by *key; returns the node value or 0 if absent.
// body: MUDCRAB (gamebryo/nimain/NiDefaultAVObjectPalette_f00a70.cpp)
NiAVObject* NiDefaultAVObjectPalette::GetAVObject(void* key__p /* src: GUESS (high) */) {
    SKD_FN(140f00a70);
    u64* key = (u64*)key__p;
    NiAVObject* ret = 0;  // src: GUESS (medium) result when the key is absent
    unsigned long long keyVal = *key;  // src: GUESS (high) copy of the lookup key
    if (keyVal) {
        unsigned keyHash;  // src: GUESS (medium) CRC32 of the key
        BSCRC32_CRC_8Bytes(&keyHash, keyVal);
        // bucket array pointer and bucket count live at fixed offsets in the palette
        Node140f00a70* buckets = (Node140f00a70*)this->paletteMap.entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned long long bucketIdx = (unsigned long long)keyHash &
                                           (unsigned long long)(this->paletteMap.capacity - 1);  // src: GUESS (medium) power-of-two mask
            Node140f00a70* node = &buckets[bucketIdx];  // src: GUESS (medium)
            if (node->next) {
                bool found = false;
                do {
                    if (node->key == *key) {
                        ret = (NiAVObject*)(node->val);
                        found = true;
                    } else {
                        node = node->next;
                    }
                } while (!found && node != (Node140f00a70*)this->paletteMap.sentinel);
            }
        }
    }
    return ret;
}

// sub_140f01190  name: NiDefaultAVObjectPalette::SetAVObject  // src: COMMONLIB (vtable slot 0x26: void SetAVObject(BSFixedString& a_name, NiAVObject* a_object) override)
// sub_140f01190: spill a3 to a local; dispatch to sub_140f004d0 (a3 != 0, this+0x18) or sub_140f01050 (a3 == 0, this+0x10).
// sub_140f004d0 is NiDefaultAVObjectPalette::Insert (known name, comment only).
unsigned int NiDefaultAVObjectPalette::SetAVObject(unsigned long long* name /* src: GUESS (medium) */, NiAVObject* object) {
    SKD_FN(140f01190);
    NiAVObject* objectSlot = object;  // src: GUESS (medium) spilled copy of object, passed by address
    if (object)
        return (unsigned int)(unsigned char)(NiDefaultAVObjectPalette_Insert((char*)SCATTER_BODY(&this->paletteMap), name, (long long*)&objectSlot));
    return (unsigned int)(unsigned char)(sub_140f01050(&this->paletteMap, name, (long long*)&objectSlot));
}
