// BSComputeShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSComputeShader.h
#include "types/Struct_1410102d0.h"
#include "types/BSComputeShader.h"
#include <windows.h>
#include <string.h>
#include "types/BSIStream.h"
#include <intrin.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/BSShader.h"
#include "global_names.h"  // global names

namespace {
// Struct_141589eb0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141589eb0_entry {
    void* shader;  // 00  src: GUESS (medium)
};
}
struct BSComputeShader;
struct BSIStream;

namespace {
// Struct_141589e20_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141589e20_base {
    unsigned char _pad_0[0x28];
    unsigned char shaderMap[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141589e20_base) == 0x30, "Struct_141589e20_base layout");
}

namespace {
// Struct_14158a180_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158a180_self {
    unsigned char _pad_0[0x10];
    void* bsComputeShaderVtbl;  // +10  src: GUESS (medium)
    void* name;  // +18  src: GUESS (low) (field of BSComputeShader)
    unsigned char _pad_20[0x8];
    unsigned char shaderData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14158a180_self) == 0x30, "Struct_14158a180_self layout");
}

namespace {
// Struct_141589cf0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141589cf0_entry {
    int techniqueID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* computeShader;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141589cf0_entry) == 0x18, "Struct_141589cf0_entry layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSComputeShader_SetupAndDispatch(char* a, void* b, unsigned c, unsigned d, unsigned e);  // 14100f4e0
extern "C" char DAT_143331f40[];
extern "C" char str_141b4fc20[];
extern "C" unsigned int BSIOStreamTraits_Read(void* s, void* a, unsigned int b);  // 140fe45a0
extern "C" char BSScatterTable_Insert_89f40(void* a, void* b, void* c, void* d);  // 141589f40
extern "C" void* BSGraphics_Renderer_CreateComputeShaderFromStream(void* a, BSIStream* b, BSComputeShader* c);  // 1410102d0
extern "C" char DAT_141b4fbf8[];
extern "C" char DAT_141b4fc18[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void BSShaderManager_UnregisterShaderLoader(void*);  // 1414ecb10
extern "C" void sub_14158a0b0(void* arg);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_141589d80_stream: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141589d80_stream {
    unsigned char _pad_0[0x10];
    signed char isValid;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141589d80_stream) == 0x11, "Struct_141589d80_stream layout");
}
namespace {
// Struct_141589eb0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141589eb0_entries {
    unsigned char _pad_0[0x10];
    unsigned char computeShader[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141589eb0_entries) == 0x18, "Struct_141589eb0_entries layout");
}
namespace {
// Struct_141589eb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141589eb0_self {
    unsigned char _pad_0[0x2C];
    int shaderCount;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141589eb0_self) == 0x30, "Struct_141589eb0_self layout");
}
extern "C" void sub_141010470(void* ctx, void* obj);

// sub_141589cf0  name: BSComputeShader::Dispatch  // src: COMMONLIB (vtable slot 0x2: virtual void Dispatch(uint32_t a_techniqueId, uint32_t a_threadGroupCountX, uint32_t a_threadGroupCountY, uint32_t a_threadGroupCountZ))
// sub_141589cf0: hash-table lookup by int key; forwards to sub_14100f4e0 on hit, else logs "Failed to compile shader %s".
void BSComputeShader::Dispatch(int techniqueId /* src: GUESS (medium) */, unsigned int threadGroupCountX /* src: GUESS (medium) */, unsigned int threadGroupCountY /* src: GUESS (medium) */, unsigned int threadGroupCountZ /* src: GUESS (medium) */) {
    SKD_FN(141589cf0);
    char* table = (char*)this->shadersMap.entries;  // src: GUESS (medium)
    if (table) {
        unsigned long long mask = (unsigned)((int)this->shadersMap.capacity - 1);  // src: GUESS (medium)
        mask &= (unsigned long long)(unsigned)techniqueId;
        Struct_141589cf0_entry* entry = &((Struct_141589cf0_entry*)table)[mask];  // src: GUESS (medium)
        bool atEnd = entry->next == 0;  // src: GUESS (low)
        // walk the collision chain until it wraps back to the sentinel at self+0x38
        while (!atEnd) {
            if (entry->techniqueID == techniqueId) {
                BSComputeShader_SetupAndDispatch(BSGraphics_gRenderer, entry->computeShader, threadGroupCountX, threadGroupCountY, threadGroupCountZ);
                return;
            }
            entry = (Struct_141589cf0_entry*)entry->next;
            atEnd = (char*)entry == (char*)this->shadersMap.sentinel;
        }
    }
    char OutputString[0x100];  // src: GUESS (high)
    crt_sprintf_s_18990(OutputString, 0x100u, str_FailedToCompileShaderS, (const char*)this->name);
    OutputDebugStringA(OutputString);
}

// sub_141589e20  name: BSComputeShader::ReloadShaders  // src: COMMONLIB (vtable slot 0x0: void ReloadShaders(void* a_stream) override)
// sub_141589e20: if a2->flag set, read count via sub_140fe45a0 and call sub_141589f40 per entry.
void BSComputeShader::ReloadShaders(BSIStream* a_stream /* src: COMMONLIB (vtable slot 0x0 param name) */) {
    SKD_FN(141589e20);
    char* self /* src: GUESS (medium) */ = (char*)this;
    char resultFlag;  // src: GUESS (low)
    Struct_141589e20_base* base = (Struct_141589e20_base*)(self - 0x10);  // src: GUESS (low) self-relative base pointer
    if (((char*)a_stream)[0x10]) {
        unsigned index = 0;  // src: GUESS (high) loop index
        unsigned count = 0;  // src: GUESS (high) count read from stream
        BSIOStreamTraits_Read(&a_stream->resourceStream, &count, 4);
        if (count) {
            do {
                Struct_1410102d0* entry = (Struct_1410102d0*)BSGraphics_Renderer_CreateComputeShaderFromStream(BSGraphics_gRenderer, a_stream, (BSComputeShader*)base);  // src: GUESS (medium)
                Struct_1410102d0* entryRef = entry;  // src: GUESS (low) address-taken copy passed to sub_141589f40
                if (entry)
                    BSScatterTable_Insert_89f40(&base->shaderMap, &entry->unk68, &entryRef, &resultFlag);
                ++index;
            } while (index < count);
        }
    }
}

// sub_14158a180  name: BSComputeShader::~BSComputeShader  // src: COMMONLIB (vtable slot 0x0: ~BSComputeShader() override)
// BSComputeShader scalar deleting dtor (sub_14158a180)
BSComputeShader* BSComputeShader::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(14158a180);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        // self[0] holds the vtable pointer; it is rewritten to the base-class vtable during teardown
        self[0] = BSComputeShader_vftable;
        ((Struct_14158a180_self*)self)->bsComputeShaderVtbl = BSComputeShader_vftable_BSReloadShaderI;
        if (((Struct_14158a180_self*)self)->name)
            BSShaderManager_UnregisterShaderLoader(((Struct_14158a180_self*)self)->name);
        sub_14158a0b0(((Struct_14158a180_self*)self)->shaderData);
        self[0] = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        // bit 0 of the argument selects the delete path (sized free of 0x50 bytes)
        if ((freeMemory & 1) != 0)
            ((void (*)(void*, int))operator_delete_sized)(self, 0x50);
        return (BSComputeShader*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141589c90  name: BSComputeShader::~BSComputeShader  // src: FO4_PDB (??1BSComputeShader@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.1 above the next one)
// sub_141589c90: BSComputeShader destructor (vtable reset, member releases, NiRefObject refcount decrement)
void** BSComputeShader::Destruct_141589c90() {
    SKD_FN(141589c90);
    try {
        ((void**)this)[0] = BSComputeShader_vftable;
        ((void**)this)[2] = BSComputeShader_vftable_BSReloadShaderI;
        if (((void**)this)[3])
            BSShaderManager_UnregisterShaderLoader(((void**)this)[3]);
        sub_14158a0b0((void**)this + 5);
        ((void**)this)[0] = NiRefObject_vftable;
        _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    } catch (...) {
        throw;
    }
    return (void**)NiRefObject_vftable;
}

// sub_141589d80  name: BSComputeShader::LoadTechniquesFromStream  // src: FO4_PDB (BSComputeShader::LoadTechniquesFromStream, tufill sim 0.88)
// sub_141589d80: count-driven loop feeding sub_141589f40, returns (a1->0x2c - a1->0x30)
unsigned int BSComputeShader::LoadTechniquesFromStream(BSIStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141589d80);
    if (((Struct_141589d80_stream*)stream)->isValid) {
        unsigned int i = 0;  // src: GUESS (high) loop index
        unsigned int n = 0;  // src: GUESS (medium) entry count read from stream+8
        char scratch;  // src: GUESS (low) out slot passed to sub_141589f40
        BSIOStreamTraits_Read(&stream->resourceStream, &n, 4);
        if (n) {
            do {
                Struct_1410102d0* entry = (Struct_1410102d0*)BSGraphics_Renderer_CreateComputeShaderFromStream(BSGraphics_gRenderer, stream, this);  // src: GUESS (medium)
                if (entry)
                    BSScatterTable_Insert_89f40((char*)SCATTER_BODY(&this->shadersMap), &entry->unk68, &entry, &scratch);
                ++i;
            } while (i < n);
        }
    }
    // result is the entry-array span: end offset (0x2c) minus begin offset (0x30)
    return this->shadersMap.capacity - this->shadersMap.free;
}

// sub_141589eb0  name: BSComputeShader::FreeComputeShaders  // src: FO4_PDB (?FreeComputeShaders@BSComputeShader@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 9.5 above the next one)
// Releases non-null entries of the table at this+0x48 (count at this+0x2c) and mirrors the count to +0x30/+0x34.
void BSComputeShader::FreeComputeShaders() {
    SKD_FN(141589eb0);
    BSShader* self /* src: GUESS (high) */ = (BSShader*)this;
    Struct_141589eb0_entries* entries = (Struct_141589eb0_entries*)*(char**)&self->vertexShaders.allocPad;  // src: GUESS (medium) entry table base
    if (entries) {
        int count = ((Struct_141589eb0_self*)self)->shaderCount;  // src: GUESS (medium) entry count
        if (count) {
            char* entry = (char*)&entries->computeShader;  // src: GUESS (medium) current entry cursor
            do {
                --count;
                if (*(void**)entry) {
                    sub_141010470(BSGraphics_gRenderer, ((Struct_141589eb0_entry*)entry)[-1].shader);
                    *(void**)entry = 0;
                }
                entry += 0x18;
            } while (count);
            count = ((Struct_141589eb0_self*)self)->shaderCount;
        }
        self->vertexShaders.pad08 = count;
        self->vertexShaders.capacity = count;
    } else {
        *(long long*)&((Struct_141589eb0_self*)self)->shaderCount = 0;
        self->vertexShaders.capacity = 0;
    }
}
