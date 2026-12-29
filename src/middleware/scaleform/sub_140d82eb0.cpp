// name: GFxMovieDefImpl::VisitResources  // src: GUESS (confidence: medium) (vtbl_141a2de68 slot 26 in the Scaleform area; the visit mask bits match GFxMovieDef::ResVisit_* and bit 0x8000 recurses into nested movies through slot 26)
// sub_140d82eb0: walks the loaded resources of a movie definition and hands every resource the mask asks for (with its export
// name, if any) to the visitor; with bit 0x8000 it also takes a referenced copy of the imported movies and visits each of them.
#include "types/GString__DataDesc.h"
#include <cstddef>
#include "global_names.h"  // global names

namespace {

// a Windows CRITICAL_SECTION as storage; src: SHAPE (only its address is used)
struct Struct_140d82eb0_criticalSection {
    unsigned char bytes[0x28];
};
static_assert(sizeof(Struct_140d82eb0_criticalSection) == 0x28, "Struct_140d82eb0_criticalSection layout");

// a resource object; only its vtable is used; src: SHAPE
struct Struct_140d82eb0_resource {
    void** vtbl;  // 00  slot 2 = GetResourceTypeCode  // src: GUESS (confidence: medium) (low byte use, next byte type)
};
static_assert(sizeof(Struct_140d82eb0_resource) == 0x8, "Struct_140d82eb0_resource layout");

// a resource visitor; slot 1 = Visit; src: SHAPE
struct Struct_140d82eb0_visitor {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_140d82eb0_visitor) == 0x8, "Struct_140d82eb0_visitor layout");

// the memory heap object behind DAT_143275ae0; slot 12 = Free; src: SHAPE
struct Struct_140d82eb0_heap {
    void** vtbl;  // 00
};
static_assert(sizeof(Struct_140d82eb0_heap) == 0x8, "Struct_140d82eb0_heap layout");

// one resource binding entry (resource pointer + binding); src: SHAPE
struct Struct_140d82eb0_bindEntry {
    Struct_140d82eb0_resource* resource;  // 00  // src: GUESS (confidence: high) (AddRef/Release on it)
    void* binding;                        // 08  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140d82eb0_bindEntry) == 0x10, "Struct_140d82eb0_bindEntry layout");

// the resource binding embedded in the bind data at +0x30; src: SHAPE
struct Struct_140d82eb0_binding {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  // src: GUESS (confidence: high) (bound against the index)
    unsigned char _pad_c[0x4];
    Struct_140d82eb0_bindEntry* entries;  // 10  // src: GUESS (confidence: high)
    unsigned char _pad_18[0x28];
    unsigned char frozen;  // 40  // src: GUESS (confidence: medium) (entries read directly only when set)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140d82eb0_binding) == 0x48, "Struct_140d82eb0_binding layout");
static_assert(offsetof(Struct_140d82eb0_binding, frozen) == 0x40, "frozen");

// one entry of the resource hash (id -> resource handle); src: SHAPE
struct Struct_140d82eb0_resourceEntry {
    long long next;                     // 00  -2 = empty slot
    unsigned int id;                    // 08  // src: GUESS (confidence: high) (passed to the visitor as the resource id)
    unsigned char _pad_c[0x4];
    int handleType;  // 10  // src: GUESS (confidence: high) (0 = pointer, else bind index)
    unsigned char _pad_14[0x4];
    union {
        Struct_140d82eb0_resource* resource;  // 18  when handleType == 0
        unsigned int bindIndex;               // 18  otherwise
    };
};
static_assert(sizeof(Struct_140d82eb0_resourceEntry) == 0x20, "Struct_140d82eb0_resourceEntry layout");

struct Struct_140d82eb0_resourceTable {
    unsigned long long entryCount;              // 00
    unsigned long long sizeMask;                // 08
    Struct_140d82eb0_resourceEntry entries[1];  // 10
};
static_assert(sizeof(Struct_140d82eb0_resourceTable) == 0x30, "Struct_140d82eb0_resourceTable layout");

// one entry of the export hash (name -> resource handle); src: SHAPE
struct Struct_140d82eb0_exportEntry {
    long long next;                     // 00  -2 = empty slot
    unsigned long long hashValue;       // 08
    unsigned long long nameBits;        // 10  // src: GUESS (confidence: medium) (string node pointer with flag bits in the low 2 bits)
    int handleType;                     // 18
    unsigned char _pad_1c[0x4];
    Struct_140d82eb0_resource* resource;  // 20
};
static_assert(sizeof(Struct_140d82eb0_exportEntry) == 0x28, "Struct_140d82eb0_exportEntry layout");

struct Struct_140d82eb0_exportTable {
    unsigned long long entryCount;            // 00
    unsigned long long sizeMask;              // 08
    Struct_140d82eb0_exportEntry entries[1];  // 10
};
static_assert(sizeof(Struct_140d82eb0_exportTable) == 0x38, "Struct_140d82eb0_exportTable layout");

// the loaded data of the movie; src: SHAPE
struct Struct_140d82eb0_loadData {
    unsigned char _pad_0[0xD4];
    int loadState;  // D4  // src: GUESS (confidence: medium) (locked only while < 2)
    unsigned char _pad_d8[0x60];
    Struct_140d82eb0_criticalSection lock;      // 138
    Struct_140d82eb0_resourceTable* resources;  // 160
    Struct_140d82eb0_exportTable* exports;      // 168
};
static_assert(sizeof(Struct_140d82eb0_loadData) == 0x170, "Struct_140d82eb0_loadData layout");
static_assert(offsetof(Struct_140d82eb0_loadData, lock) == 0x138, "lock");

struct Struct_140d82eb0_dataDef {
    unsigned char _pad_0[0x40];
    Struct_140d82eb0_loadData* data;  // 40
};
static_assert(sizeof(Struct_140d82eb0_dataDef) == 0x48, "Struct_140d82eb0_dataDef layout");

struct Struct_140d82eb0_movieDef;

// the bind data of the movie; src: SHAPE
struct Struct_140d82eb0_bindData {
    unsigned char _pad_0[0x18];
    Struct_140d82eb0_dataDef* dataDef;  // 18
    unsigned char _pad_20[0x10];
    Struct_140d82eb0_binding binding;  // 30
    unsigned char _pad_78[0x8];
    Struct_140d82eb0_movieDef** imports;  // 80  // src: GUESS (confidence: medium) (imported movies)
    unsigned long long importCount;       // 88
    unsigned char _pad_90[0x8];
    Struct_140d82eb0_criticalSection importsLock;  // 98
};
static_assert(sizeof(Struct_140d82eb0_bindData) == 0xC0, "Struct_140d82eb0_bindData layout");
static_assert(offsetof(Struct_140d82eb0_bindData, binding) == 0x30, "binding");
static_assert(offsetof(Struct_140d82eb0_bindData, imports) == 0x80, "imports");
static_assert(offsetof(Struct_140d82eb0_bindData, importsLock) == 0x98, "importsLock");

struct Struct_140d82eb0_movieDef {
    void** vtbl;  // 00  slot 26 = VisitResources
    unsigned char _pad_8[0x30];
    Struct_140d82eb0_bindData* bindData;  // 38
};
static_assert(sizeof(Struct_140d82eb0_movieDef) == 0x40, "Struct_140d82eb0_movieDef layout");

// a local array of referenced movies; src: SHAPE
struct Struct_140d82eb0_movieArray {
    Struct_140d82eb0_movieDef** data;   // 00
    unsigned long long size;            // 08
    unsigned long long capacity;        // 10
};
static_assert(sizeof(Struct_140d82eb0_movieArray) == 0x18, "Struct_140d82eb0_movieArray layout");

}  // namespace

extern "C" __declspec(dllimport) void EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* section);
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* p);  // 140d07fb0
extern "C" void GArrayDataBase_GPtr_GFxMovieDefImpl_Reserve(Struct_140d82eb0_movieArray* arr, void* owner, unsigned long long n);  // 140d81f90
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(Struct_140d82eb0_binding* self, Struct_140d82eb0_bindEntry* result, unsigned int index);  // 140e153d0

extern "C" Struct_140d82eb0_heap* DAT_143275ae0;

namespace {

typedef unsigned int (*TypeCodeFn)(Struct_140d82eb0_resource*);
typedef void (*VisitFn)(Struct_140d82eb0_visitor*, Struct_140d82eb0_movieDef*, Struct_140d82eb0_resource*, unsigned int*, const char*);
typedef void (*VisitResourcesFn)(Struct_140d82eb0_movieDef*, Struct_140d82eb0_visitor*, unsigned int);
typedef void (*FreeFn)(Struct_140d82eb0_heap*, void*);

template <class Table>
static __forceinline void SkipEmpty(Table* table, unsigned long long& index) {
    while (index <= table->sizeMask && table->entries[index].next == -2)
        ++index;
}

template <class Table>
static __forceinline void Advance(Table** hash, unsigned long long& index) {
    Table* table = *hash;
    if ((long long)index <= (long long)table->sizeMask) {
        ++index;
        SkipEmpty(table, index);
    }
}

template <class Table>
static __forceinline bool AtEnd(Table** hash, unsigned long long index) {
    return !hash || !*hash || (long long)index > (long long)(*hash)->sizeMask;
}

static __forceinline unsigned int TypeCode(Struct_140d82eb0_resource* resource) {
    return ((TypeCodeFn)resource->vtbl[2])(resource);
}

}  // namespace

extern "C" void sub_140d82eb0(Struct_140d82eb0_movieDef* self /* src: GUESS (high) */,
                              Struct_140d82eb0_visitor* visitor /* src: GUESS (high) */,
                              unsigned int visitMask /* src: GUESS (high) */) {
    if (visitMask & 0x803F) {
        Struct_140d82eb0_loadData* lockedData = nullptr;
        Struct_140d82eb0_loadData* data = self->bindData->dataDef->data;
        if (data->loadState < 2) {
            lockedData = data;
            EnterCriticalSection(&lockedData->lock);
        }

        Struct_140d82eb0_resourceTable** hash = &self->bindData->dataDef->data->resources;
        unsigned long long index = 0;
        if (!*hash)
            hash = nullptr;
        else
            SkipEmpty(*hash, index);

        for (; !AtEnd(hash, index); Advance(hash, index)) {
            Struct_140d82eb0_binding* binding = &self->bindData->binding;
            Struct_140d82eb0_resource* resource;
            if ((*hash)->entries[index].handleType == 0) {
                resource = (*hash)->entries[index].resource;
            } else {
                unsigned int bindIndex = (*hash)->entries[index].bindIndex;
                Struct_140d82eb0_bindEntry bound = {};
                if (binding->frozen && bindIndex < binding->count) {
                    Struct_140d82eb0_bindEntry* source = &binding->entries[bindIndex];
                    if (source->resource) {
                        GFxResource_AddRef_077d0(source->resource);
                        if (bound.resource)
                            GFxResource_Release_07fb0(bound.resource);
                    }
                    bound.resource = source->resource;
                    bound.binding = source->binding;
                } else {
                    GFxResourceBinding_GetResourceData_Locked_153d0(binding, &bound, bindIndex);
                }
                resource = bound.resource;
                if (!resource)
                    continue;
                GFxResource_Release_07fb0(resource);
            }
            if (!resource)
                continue;

            unsigned int use = (unsigned char)TypeCode(resource);
            unsigned int type = (unsigned char)(TypeCode(resource) >> 8);
            bool wanted;
            switch (type) {
            case 1:  // image
                if (use == 1)
                    wanted = ((visitMask >> 1) & 1) != 0;  // bitmaps
                else
                    wanted = use == 2 && (visitMask & 4) != 0;  // gradient images
                break;
            case 2:  // font
                wanted = (visitMask & 1) != 0;
                break;
            case 4:  // sound
                wanted = ((visitMask >> 4) & 1) != 0;
                break;
            case 0x83:  // edit text field
                wanted = ((visitMask >> 3) & 1) != 0;
                break;
            case 0x84:  // sprite
                wanted = ((visitMask >> 5) & 1) != 0;
                break;
            default:
                wanted = false;
                break;
            }
            if (!wanted)
                continue;

            // Find the export name bound to the same handle.
            const char* exportName = nullptr;
            Struct_140d82eb0_exportTable** exports = &self->bindData->dataDef->data->exports;
            unsigned long long exportIndex = 0;
            if (!*exports)
                exports = nullptr;
            else
                SkipEmpty(*exports, exportIndex);
            for (; !AtEnd(exports, exportIndex); Advance(exports, exportIndex)) {
                Struct_140d82eb0_exportEntry* exported = &(*exports)->entries[exportIndex];
                Struct_140d82eb0_resourceEntry* current = &(*hash)->entries[index];
                if (exported->handleType == current->handleType && exported->resource == current->resource) {
                    exportName = &((GString__DataDesc*)(exported->nameBits & ~3ull))->Data[0];
                    break;
                }
            }

            unsigned int id = (*hash)->entries[index].id;
            ((VisitFn)visitor->vtbl[1])(visitor, self, resource, &id, exportName);
        }

        if (lockedData)
            LeaveCriticalSection(&lockedData->lock);
    }

    if (!(visitMask & 0x8000))
        return;

    // Take a referenced copy of the imported movies under the lock, then visit them outside it.
    Struct_140d82eb0_criticalSection* importsLock = &self->bindData->importsLock;
    Struct_140d82eb0_movieArray nested = {};
    EnterCriticalSection(importsLock);
    if (self->bindData->importCount)
        GArrayDataBase_GPtr_GFxMovieDefImpl_Reserve(&nested, &nested, self->bindData->importCount);
    for (unsigned long long i = 0; i < self->bindData->importCount; ++i) {
        Struct_140d82eb0_movieDef** source = &self->bindData->imports[i];
        unsigned long long oldSize = nested.size;
        unsigned long long newSize = oldSize + 1;
        if (newSize < oldSize) {
            Struct_140d82eb0_movieDef** p = &nested.data[oldSize - 1];
            for (unsigned long long n = oldSize - newSize; n; --n, --p) {
                if (*p)
                    GFxResource_Release_07fb0(*p);
            }
            if (newSize < nested.capacity >> 1)
                GArrayDataBase_GPtr_GFxMovieDefImpl_Reserve(&nested, &nested, newSize);
        } else if (newSize >= nested.capacity) {
            GArrayDataBase_GPtr_GFxMovieDefImpl_Reserve(&nested, &nested, newSize + (newSize >> 2));
        }
        nested.size = newSize;
        if (*source)
            GFxResource_AddRef_077d0(*source);
        nested.data[newSize - 1] = *source;
    }
    LeaveCriticalSection(importsLock);

    Struct_140d82eb0_movieDef** movies = nested.data;
    unsigned long long count = nested.size;
    for (unsigned long long i = 0; i < count; ++i) {
        Struct_140d82eb0_movieDef* movie = movies[i];
        if (movie)
            ((VisitResourcesFn)movie->vtbl[26])(movie, visitor, visitMask);
    }
    Struct_140d82eb0_movieDef** p = &movies[count - 1];
    for (; count; --count, --p) {
        if (*p)
            GFxResource_Release_07fb0(*p);
    }
    ((FreeFn)GMemory_pGlobalHeap->vtbl[12])(GMemory_pGlobalHeap, movies);
}
