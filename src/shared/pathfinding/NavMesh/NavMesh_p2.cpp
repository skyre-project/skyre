// NavMesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMesh.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMesh.cpp.
#include "types/TES.h"
#include "types/Struct_1404c3b90.h"
#include "types/NavMeshInfoMap.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/TESFile.h"
#include "types/NavMesh.h"
#include "global_names.h"  // global names
struct TES;
extern "C" {
extern TES* DAT_1432303b8;
extern char vtbl_1418d9810[];  // PathingStreamMasterFileRead
extern char vtbl_1418d9768[];  // BSPathingStreamRead
void TESForm_LoadForm(void* form, void* file);
void TESForm_LoadVMData(void* form, void* file);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long, unsigned long long);  // 140cddf40
void MemoryManager_AutoScrapBuffer_dtor(void* p);
void BSNavmesh_Read(void* navmesh, void* stream);
void BSNavmeshInfo_SetNavMesh(void* info, void* navmesh);
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// retail module TLS +0x768
namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
struct Scrap {
    char* p;
    explicit Scrap(unsigned n) { MemoryManager_AutoScrapBuffer_ctor(&p, n, 8); }
    ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
struct MasterFileRead {  // PathingStreamMasterFileRead : BSPathingStreamRead
    void* vtbl;
    char* buf;
    char* cur;
    void* file;
    MasterFileRead(char* b, void* f) : vtbl(vtbl_1418d9810), buf(b), cur(b), file(f) {}
    ~MasterFileRead() { vtbl = vtbl_1418d9768; }
};
}

// sub_1404c13a0  name: NavMesh::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1404c13a0 -- NavMesh::Load (form vtbl Load, type 0x49 NAVM) under alloc tag 0x4c: TESForm header load
// (sub_1401e6900); a deleted form or a record that is not NAVM fails (deleted after the type check succeeds).
// Subrecords: VMAD -> sub_1401e6640, EDID -> SetEditorID (vtbl+0x198, tag 0x65, 0x200-byte scrap read),
// OBND -> vtbl+0x130, NVNM -> read the whole subrecord into a scrap buffer and deserialize it into the
// BSNavmesh at +0x28 through a PathingStreamMasterFileRead {buf, cursor, file} (sub_1411e0480).
// Then the NavMeshInfoMap (sub_1401a9290 on DAT_1432303b8): when present, look the form ID up (vtbl+0x10 of the
// map's interface at +0x20); found -> remember it at +0x138 and attach it to the navmesh (sub_1411eaac0),
// missing -> sub_1404b9990(this). Returns true.
bool NavMesh::Load(TESFile* mod) {
    SKD_FN(1404c13a0);
    TagScope tag(0x4c);  // src: GUESS (low) alloc tag scope for this load
    TESForm_LoadForm(this, mod);
    if ((this->formFlags >> 5) & 1) return false;
    if ((unsigned char)mod->TESFile::GetTESForm() != 0x49) return false;
    if ((this->formFlags >> 5) & 1) return true;
    do {
        unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (high) subrecord signature (FourCC)
        if (sig == 0x44414d56) {  // VMAD
            TESForm_LoadVMData(this, mod);
        } else if (sig == 0x44494445) {  // EDID
            TagScope t2(0x65);  // src: GUESS (medium) scoped tag for editor ID read
            Scrap s(mod->actualChunkSize);  // src: GUESS (medium) scrap buffer for EDID
            mod->ReadData(s.p, 0x200);
            this->SetFormEditorID(s.p);
        } else if (sig == 0x444e424f) {  // OBND
            this->LoadObjectBound(mod);
        } else if (sig == 0x4d4e564e) {  // NVNM
            unsigned n = mod->actualChunkSize;  // src: GUESS (medium) subrecord size
            Scrap s(n);  // src: GUESS (medium) scrap buffer for NVNM
            mod->ReadData(s.p, n);
            MasterFileRead rd(s.p, mod);  // src: GUESS (medium) stream over the scrap buffer
            BSNavmesh_Read(&this->__vftable_BSNavmesh_, &rd);
        }
    } while (mod->NextChunk());
    NavMeshInfoMap* info = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium) NavMeshInfoMap instance
    if (info) {
        BSNavmeshInfoMap* map = &static_cast<BSNavmeshInfoMap&>(*info);  // src: GUESS (medium) map interface at +0x20
        Struct_1404c3b90* found = (Struct_1404c3b90*)map->GetNavmeshInfo(this->formID);  // src: GUESS (medium) lookup result
        if (!found) {
            this->InitNavMeshInfo();
            return true;
        }
        this->navmeshInfo = found;
        BSNavmeshInfo_SetNavMesh(found, &this->__vftable_BSNavmesh_);
    }
    return true;
}
