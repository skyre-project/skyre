// TESModelDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelDB.h
#include "types/TESModelDB.h"
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/Struct_14020ca20.h"
#include "types/TESModel.h"
#include "types/QueuedFile.h"
#include <stdint.h>
#include <intrin.h>
#include <malloc.h>
#include <new>
#include "tag_scope_static_init.h"
#include <stddef.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Struct_140152970.h"
#include "types/Struct_140ec9c20.h"
#include "types/MemoryManager.h"
extern "C" void sub_1401d1510(TESModel* obj, QueuedFile* src);
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);
extern "C" void* DAT_14219dee8;
extern "C" const char str_1417f75e0[];
extern "C" char* BSResource_PrepareName(void*, unsigned long long, const char*, const void*);
extern "C" void* BSResource_ID_ctor(void*, const void*);
extern "C" bool BSResource_IEntryDB_ExistsIn(void*, Struct_140ec9c20*);
// Opaque_1401d1670_ctorResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d1670_ctorResult;
struct MemoryManager;
extern "C" void* BSFixedString_ctor_b0f90(void* outStr /* src: GUESS (medium) receives the fixed string */, const char* path /* src: GUESS (medium) source string */);
extern "C" void BSFixedString_Release(void* str);
extern "C" char* BSFixedString_MoveAssign(void* dst /* src: GUESS (low) destination */, void* src /* src: GUESS (low) source */);
extern "C" long long BSModelDB_InitSDM(void);
extern "C" unsigned int DAT_14369a278;
extern "C" long long DAT_1421a3780;
extern "C" char DAT_1417f75f0[];
extern "C" char DAT_1417f7600[];
extern "C" char DAT_14331f590[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" long long BSModelDB_KillSDM();

// sub_1401d15a0  name: TESModelDB::Request  // src: FO4_PDB (TESModelDB::Request, Diaphora partial match (Local affinity, ratio 0.772), agrees with candidate rank 1)
// static
int TESModelDB::Request(TESModel* self, Struct_14020ca20* ctxA /* src: GUESS (low) */, QueuedFile* src /* src: GUESS (medium) */, void* ctxB /* src: GUESS (low) */) {
    SKD_FN(1401d15a0);
    ::sub_1401d1510(self, src);
    unsigned flags = (unsigned char)(src->priority >> 16);  // src: GUESS (low)
    void* modelName = (void*)self->GetModel();  // src: GUESS (medium)
    return BSModelDB_Request((const char*)modelName, ctxA, ctxB, flags);
}

// sub_1401d1610  name: TESModelDB::ExistsIn  // src: FO4_PDB (TESModelDB::ExistsIn, grow rv6 G1+G3)
namespace {
// the path buffer: 260 characters, then the text pointer the formatter returns
struct PathBuffer_1401d1610 {
    char chars[0x108];  // 00
    const char* text;  // 108
};
}

// sub_1401d1610 -- build "meshes\<name>" into a 260-byte stack buffer and hand the resulting
// path object (sub_140ed3e80) to the resource manager DAT_14219dee8 via sub_140ecd760.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_1d1610.cpp)
bool TESModelDB::ExistsIn(const char* apNameText /* name src: FO4_PDB */) {
    SKD_FN(1401d1610);
    PathBuffer_1401d1610 buffer;
    char pathObj[16];  // src: GUESS (medium) path object passed to the manager
    buffer.text = BSResource_PrepareName(buffer.chars, 0x104, apNameText, str_Meshes);  // src: GUESS (medium)
    Struct_140152970* resMgr = (Struct_140152970*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium) resource manager global
    return BSResource_IEntryDB_ExistsIn(resMgr, (Struct_140ec9c20*)BSResource_ID_ctor(pathObj, buffer.text));
}

// sub_1401d1670  name: TESModelDB::InitSDM  // src: FO4_PDB (TESModelDB::InitSDM, Diaphora partial match (Same rare constant, ratio 0.558) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1401d1670: TLS-tagged scope; allocates an 8-byte object, sets its vtable, loads "Meshes\\Marker_Error.NIF" into a global.
// static
long long TESModelDB::InitSDM() {
    SKD_FN(1401d1670);
    // Tag the TLS slot for this init path; the scope restores it on exit.
    TagScope tag(&core1_tlsAllocTag, 0xD);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    char* alloc = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 8ULL, 0u, false);  // src: GUESS (medium) 8-byte object from the memory manager
    char* allocBlock = alloc;  // src: GUESS (low) working copy passed by address to the string ctor
    if (alloc) {
        *(char**)alloc = 0;
        if (alloc == (char*)0xFFFFFFFFFFFFFFF8ULL)
            BSModelDB_BSModelProcessor_pInstance = 0;
        else
            BSModelDB_BSModelProcessor_pInstance = (long long)alloc;
        *(char**)alloc = TESModelDB_TESProcessor_vftable;
    }
    Opaque_1401d1670_ctorResult* ctorResult = (Opaque_1401d1670_ctorResult*)BSFixedString_ctor_b0f90(&allocBlock, str_MeshesMarkerErrorNIF);  // src: GUESS (low) return of the string ctor
    BSFixedString_MoveAssign(BSModelDB_ErrorObjectName, ctorResult);
    BSFixedString_Release(&allocBlock);
    long long callResult = BSModelDB_InitSDM();  // src: GUESS (low) return value passed back to caller
    return callResult;  // src: GUESS (low)
}

// sub_1401d1760  name: TESModelDB::KillSDM  // src: FO4_PDB (TESModelDB::KillSDM, exact hash of the masked bytes, unique on both sides)
// sub_1401d1760: calls sub_140fc8cf0, then tail-dispatches global object's vfunc[0](obj,1) if set, else returns first result.
// static
long long TESModelDB::KillSDM() {
    SKD_FN(1401d1760);
    long long firstResult = BSModelDB_KillSDM();  // src: GUESS (medium) value returned by the first call
    void* globalObj = (*(void**)&BSModelDB_BSModelProcessor_pInstance);  // src: GUESS (medium) global object read from (*(void**)&DAT_1421a3780)
    if (globalObj)
        return (*(long long (**)(void*, int))(*(char**)globalObj))(globalObj, 1);  // vfunc[0] tail call
    return firstResult;  // src: GUESS (low)
}
