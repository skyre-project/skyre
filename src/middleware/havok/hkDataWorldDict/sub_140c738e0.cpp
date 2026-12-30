// name: hkVersionPatchManager::preparePatches  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.431, 11 matched callees agree; declared hkResult hkVersionPatchManager::preparePatches(hkDataWorld &,hkClassNameRegistry const &,hkArray<hkVersionPatchManager::PatchInfo const *,hkContainerHeapAllocator> &)const)
// sub_140c738e0: hkVersionPatchManager -- prepare the patch list for a data world: collect the world's
// classes, queue (name, version) pairs, walk the patch graph into `patchesOut`, apply each patch's actions to a
// temporary class dictionary (rbp-0x70), then update the world's classes from it. Returns 0 on success, 1 on
// failure (duplicate patch, unregistered class, version mismatch). Checked against the asm.
#include "types/hkDataClassImpl.h"
#include "types/hkDataWorld.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkClass.h"
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "types/Struct_140ab59a0.h"
#include "types/hkDataWorldDict.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c738e0_data: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c738e0_data {
    unsigned char _pad_0[0x8];
    int memberType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* typeName;                        // 10  src: GUESS (medium)
    int tupleCount;                          // 18  src: GUESS (medium)
};
}

namespace {
struct ArrData {  // hkArray: data, size, capacityAndFlags
    void* data;
    int size;
    int capacityAndFlags;
};

struct PairMap {  // hkPointerMap storage {elem*, numElems, hashMod}
    void* data;
    int numElem;
    int hashMod;
};

struct StrMap {  // hkStringMap storage (0x18)
    void* data;
    int numElem;
    int hashMod;
    int pad;
};

struct NameVer {  // 16-byte queue / pair element
    const char* name;
    int version;
    int pad;
};

struct PatchAction {  // 16 bytes
    int type;
    int pad;
    void* data;
};

struct PatchInfo {
    const char* oldName;                // +0x00
    const char* newName;                // +0x08
    int newVersion;                     // +0x10
    int oldVersion;                     // +0x14
    PatchAction* actions;               // +0x18
    int numActions;                     // +0x20
};

struct PatchManager {
    char pad[0x10];
    void* uidMap;                       // +0x10
    PatchInfo** patches;                // +0x18
    int numPatches;                     // +0x20
};

struct TempClassDesc {  // rbp-0x8
    const char* name;                   // +0x00
    int version;                        // +0x08
    int pad;
    void* parent;                       // +0x10
    ArrData members;                    // +0x18 (32-byte elements)
};

struct OStream {  // rsp+0x58 (<= 0x18 bytes)
    void* p[3];
};
}

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" void* DAT_14325a898;

extern "C" void hkArrayUtil_reserve(void* alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void* alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkMapBase_dtor(PairMap* m);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(PairMap* m, void* alloc);  // 140aa66b0
extern "C" int64_t hkMapBase_findKey(PairMap* m, uint64_t key);  // 140aa6700
extern "C" unsigned long long hkMapBase_insert_a6a60(PairMap* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void** hkErrStream_ctor(OStream* self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(OStream* self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* s);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(void* self, unsigned v);  // 140aaf0d0
extern "C" const char* hkClass_getName(void* cls);  // 140ab16c0
extern "C" unsigned int hkClass_getDescribedVersion(void* cls);  // 140ab2140
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(StrMap* out);  // 140ab5560
extern "C" void hkCachedHashMap_dtor_b55b0(StrMap* m);  // 140ab55b0
extern "C" long long hkCachedHashMap_getIterator_b59a0(StrMap* m);  // 140ab59a0
extern "C" long long hkCachedHashMap_hkStringMapOperations_getNext(StrMap* m, long long it);  // 140ab59e0
extern "C" void* hkCachedHashMap_getValue(StrMap* m, long long it);  // 140ab5aa0
extern "C" void* hkCachedHashMap_getWithDefault(StrMap* m, const char* key, void* def);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(StrMap* m, const char* key, void* val);  // 140ab5b10
extern "C" char* hkCachedHashMap_isValid(StrMap* m, char* valid, long long it);  // 140ab5ce0
extern "C" unsigned long long hkCachedHashMap_remove_b5d60(StrMap* m, const char* key);  // 140ab5d60
extern "C" void** hkDataClass_ctor(void** h, void* p);  // 140c5b3d0
extern "C" void hkDataClass_dtor(void** h);  // 140c5b3e0
extern "C" int hkDataClass_isNull(void** h);  // 140c5b3f0
extern "C" hkDataWorldDict* hkDataWorldDict_ctor_5b870(void* dict);  // 140c5b870
extern "C" void** hkDataWorldDict_dtor_5b960(void* dict);  // 140c5b960
extern "C" void* hkDataWorldDict_newClass(void* dict, TempClassDesc* desc);  // 140c5ba10
extern "C" void hkDataWorldDict_findAllClasses(void* dict, ArrData* out);  // 140c5bd20
extern "C" void* hkDataWorldDict_findClass(void* dict, const char* name);  // 140c5bd30
extern "C" hkDataClassImpl* hkDataWorldDict_wrapClass(void* dict, void* cls);  // 140c5bd50
extern "C" void* hkDataWorldDict_renameClass(void* dict, void** h, const char* name);  // 140c5c4e0
extern "C" long long hkDataWorldDict_removeClass(void* dict, void** h);  // 140c5c580
extern "C" void hkDataWorldDict_setClassVersion(void* dict, void** h, unsigned version);  // 140c5c5f0
extern "C" long long hkDataWorldDict_setClassParent(void* dict, void** h, void** parent);  // 140c5c600
extern "C" void hkDataWorldDict_addClassMember(void* dict, void** h, void* name, int type, void* typeName, int tupleCount, void* defaultValue);  // 140c5c690
extern "C" void hkDataWorldDict_renameClassMember(void* dict, void** h, void* oldMember, void* newMember);  // 140c5c790
extern "C" void hkDataWorldDict_removeClassMember(void* dict, void** h, void* memberName);  // 140c5cb00
extern "C" const char* sub_140c73710(PatchManager* self, const char* name);
extern "C" unsigned int sub_140c73720(PatchManager* self, const char* name);
extern "C" unsigned long long hkVersionPatchManager_UidFromClassVersion_get(void* uidMap, const char* name, int version);  // 140c744a0
extern "C" int isValidPatch(PatchInfo* p);  // 140c745e0
extern "C" void setAllDependeciesToDo(ArrData* queue, const char* name, int version, hkDataWorld* world, PatchManager* mgr, PairMap* patchIndex, PairMap* done);  // 140c750a0

namespace {
typedef void (*FreeFn)(void* alloc, void* p, unsigned bytes);
inline void hkFree(char* alloc, void* p, unsigned bytes) {
    (*(FreeFn*)(*(char**)alloc + 0x20))(alloc, p, bytes);
}
typedef void (*ErrFn)(void* self, int id, unsigned code, char* msg, const char* file, int line);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c738e0(PatchManager* patchManager /* src: GUESS (medium) */, hkDataWorld* dataWorld /* src: GUESS (medium) */, hkClassNameRegistry* classRegistry /* src: GUESS (medium) */, ArrData* patchList /* src: GUESS (medium) */) {
    ArrData classArr;  // rbp-0x80, heap 0x1420bce00, 8-byte elements
    classArr.data = 0;
    classArr.size = 0;
    classArr.capacityAndFlags = 0x80000000;
    dataWorld->findAllClasses(&classArr);

    ArrData pairArr;  // rsp+0x70, 0x1420bce08, 16-byte elements
    pairArr.data = 0;
    pairArr.size = 0;
    pairArr.capacityAndFlags = 0x80000000;
    if (classArr.size > 0)
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &pairArr, classArr.size, 0x10);
    for (int i = 0; i < classArr.size; ++i) {
        void* cls = ((void**)classArr.data)[i];
        NameVer tmp;
        tmp.name = (*(const char* (**)(void*))(*(char**)cls + 0x10))(cls);
        tmp.version = (*(int (**)(void*))(*(char**)cls + 0x18))(cls);
        NameVer* dst = (NameVer*)pairArr.data + pairArr.size;
        if (dst)
            *dst = tmp;
        pairArr.size++;
    }

    void* dict[4];  // rbp-0x70
    hkDataWorldDict_ctor_5b870(dict);

    PairMap done;  // rbp-0x38
    done.data = 0;
    done.numElem = 0;
    done.hashMod = -1;
    PairMap patchIndex;  // rbp-0x50
    patchIndex.data = 0;
    patchIndex.numElem = 0;
    patchIndex.hashMod = -1;

    unsigned int result = 1;

    for (int i = 0; i < patchManager->numPatches; ++i) {
        PatchInfo* p = patchManager->patches[i];
        if (!isValidPatch(p))
            goto cleanup;
        if (p->newVersion == -1) {
            unsigned long long uid = hkVersionPatchManager_UidFromClassVersion_get(patchManager->uidMap, p->newName, p->oldVersion);
            if ((int)hkMapBase_findKey(&patchIndex, uid) <= patchIndex.hashMod)
                goto cleanup;
            hkMapBase_insert_a6a60(&patchIndex, hkContainerHeapAllocator_s_alloc, uid, (unsigned long long)(long long)i);
        }
    }

    {
        ArrData queue;  // rsp+0x40, 16-byte elements
        queue.data = 0;
        queue.size = 0;
        queue.capacityAndFlags = 0x80000000;
        patchList->size = 0;
        for (int i = 0; i < pairArr.size; ++i) {
            NameVer* pp = (NameVer*)pairArr.data + i;
            setAllDependeciesToDo(&queue, pp->name, pp->version, dataWorld, patchManager, &patchIndex, &done);
        }

        while (queue.size != 0) {
            NameVer item = *(NameVer*)queue.data;
            queue.size--;
            int bytes = queue.size << 4;
            if (bytes > 0) {
                uint64_t* d = (uint64_t*)queue.data;
                uint64_t n = ((unsigned)(bytes - 1) >> 3) + 1;
                do {
                    d[0] = d[2];
                    ++d;
                } while (--n);
            }

            long long idx = item.version;
            unsigned long long state = 1;
            if ((int)idx == -1 || patchManager->patches[idx]->newVersion != -1)
                state = 2;
            hkMapBase_insert_a6a60(&done, hkContainerHeapAllocator_s_alloc, (unsigned long long)item.name, state);

            if ((int)idx >= 0) {
                PatchInfo* p = patchManager->patches[idx];
                if (patchList->size == (patchList->capacityAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, patchList, 8);
                ((PatchInfo**)patchList->data)[patchList->size] = p;
                patchList->size++;
                PatchInfo* idxPatch = patchManager->patches[idx];
                const char* const* np = idxPatch->newName ? &idxPatch->newName : &idxPatch->oldName;
                setAllDependeciesToDo(&queue, *np, idxPatch->oldVersion, dataWorld, patchManager, &patchIndex, &done);
                continue;
            }

            const char* cname = sub_140c73710(patchManager, item.name);
            unsigned int cver = sub_140c73720(patchManager, item.name);
            if (cver == 0xFFFFFFFFu)
                continue;
            hkClass* regCls = classRegistry->getClassByName(cname);
            if (!regCls) {
                OStream os;
                char msg[0x200];  // rbp+0x30
                hkErrStream_ctor(&os, msg, 0x200);
                void* s = hkOstream_write_char_const(&os, "Class ");
                s = hkOstream_write_char_const(s, cname);
                hkOstream_write_char_const(s, " is not registered. If this is a Havok class, make sure the class's product "
                                              "reflection is enabled near where hkProductFeatures.cxx is included. Otherwise, "
                                              "check your own class registration.");
                (*(ErrFn*)(*(char**)hkSingleton_hkError_s_instance + 0x18))(hkSingleton_hkError_s_instance, result, 0x3F79DDB0u, msg,
                                                                            "Version\\hkVersionPatchManager.cpp", 0x303);
                hkOstream_dtor_aeed0(&os);
                queue.size = 0;
                if (queue.capacityAndFlags >= 0)
                    hkFree(hkContainerHeapAllocator_s_alloc, queue.data, (queue.capacityAndFlags & 0x3FFFFFFF) << 4);
                goto cleanup;
            }
            if (hkClass_getDescribedVersion(regCls) != cver) {
                OStream os;
                char msg[0x200];
                hkErrStream_ctor(&os, msg, 0x200);
                unsigned int curVer = hkClass_getDescribedVersion(regCls);
                void* s = hkOstream_write_char_const(&os, "Source contains ");
                s = hkOstream_write_char_const(s, cname);
                s = hkOstream_write_char_const(s, " version ");
                s = hkOstream_write_int(s, cver);
                s = hkOstream_write_char_const(s, ", but  ");
                s = hkOstream_write_int(s, curVer);
                s = hkOstream_write_char_const(s, " is the current version.\n");
                hkOstream_write_char_const(s, "Make sure required patches are registered to update this class.");
                (*(ErrFn*)(*(char**)hkSingleton_hkError_s_instance + 0x18))(hkSingleton_hkError_s_instance, result, 0x3F79DDB1u, msg,
                                                                            "Version\\hkVersionPatchManager.cpp", 0x30A);
                hkOstream_dtor_aeed0(&os);
                queue.size = 0;
                if (queue.capacityAndFlags >= 0)
                    hkFree(hkContainerHeapAllocator_s_alloc, queue.data, (queue.capacityAndFlags & 0x3FFFFFFF) << 4);
                goto cleanup;
            }
            if (!hkDataWorldDict_findClass(dict, hkClass_getName(regCls)))
                hkDataWorldDict_wrapClass(dict, regCls);
        }

        queue.size = 0;
        if (queue.capacityAndFlags >= 0)
            hkFree(hkContainerHeapAllocator_s_alloc, queue.data, (queue.capacityAndFlags & 0x3FFFFFFF) << 4);
    }

    for (long long pi = patchList->size - 1; pi >= 0; --pi) {
        PatchInfo* p = ((PatchInfo**)patchList->data)[pi];
        const char* const* np = p->newName ? &p->newName : &p->oldName;
        const char* oldName = p->oldName;
        const char* target = *np;

        void* handle;  // rbp+0x270
        hkDataClass_ctor(&handle, hkDataWorldDict_findClass(dict, target));
        if (hkDataClass_isNull(&handle)) {
            TempClassDesc desc;  // rbp-0x8
            desc.version = p->newVersion;
            desc.members.data = 0;
            desc.members.size = 0;
            desc.members.capacityAndFlags = 0x80000000;
            desc.name = target;
            desc.parent = 0;
            void* tmp;  // rbp-0x20
            hkDataClass_ctor(&tmp, hkDataWorldDict_newClass(dict, &desc));
            handle = tmp;
            hkDataClass_dtor(&tmp);
            desc.members.size = 0;
            if (desc.members.capacityAndFlags >= 0)
                hkFree(hkContainerHeapAllocator_s_alloc, desc.members.data,
                       (desc.members.capacityAndFlags & 0x3FFFFFFF) << 5);
        }

        for (long long ai = p->numActions - 1; ai >= 0; --ai) {
            PatchAction* act = &p->actions[ai];
            switch (act->type) {
            case 1:
                hkDataWorldDict_removeClassMember(dict, &handle, *(void**)act->data);
                break;
            case 2: {
                char* d = (char*)act->data;
                hkDataWorldDict_addClassMember(dict, &handle, *(void**)d, ((Struct_140c738e0_data*)d)->memberType, ((Struct_140c738e0_data*)d)->typeName, ((Struct_140c738e0_data*)d)->tupleCount, 0);
                break;
            }
            case 3: {
                void** d = (void**)act->data;
                hkDataWorldDict_renameClassMember(dict, &handle, d[1], d[0]);
                break;
            }
            case 7: {
                void* th;  // rsp+0x58
                hkDataClass_ctor(&th, hkDataWorldDict_findClass(dict, *(const char**)act->data));
                hkDataClass_dtor(&th);
                break;
            }
            case 8: {
                const char* parent = *(const char**)act->data;
                if (parent) {
                    void* th;  // rbp-0x18
                    hkDataClass_ctor(&th, hkDataWorldDict_findClass(dict, parent));
                    hkDataWorldDict_setClassParent(dict, &handle, &th);
                    hkDataClass_dtor(&th);
                } else {
                    void* th;  // rbp-0x10
                    hkDataClass_ctor(&th, 0);
                    hkDataWorldDict_setClassParent(dict, &handle, &th);
                    hkDataClass_dtor(&th);
                }
                break;
            }
            default:
                break;
            }
        }

        if (p->newVersion == -1) {
            hkDataWorldDict_removeClass(dict, &handle);
        } else {
            if (target != oldName)
                hkDataWorldDict_renameClass(dict, &handle, oldName);
            hkDataWorldDict_setClassVersion(dict, &handle, p->newVersion);
        }
        hkDataClass_dtor(&handle);
    }

    {
        ArrData outList;  // rsp+0x58, heap 0x1420bce00, 8-byte elements
        outList.data = 0;
        outList.size = 0;
        outList.capacityAndFlags = 0x80000000;
        hkDataWorldDict_findAllClasses(dict, &outList);

        StrMap byName;  // rsp+0x40
        StrMap unused;  // rbp-0x8
        hkCachedHashMap_ctor_b5560(&byName);
        hkCachedHashMap_ctor_b5560(&unused);

        for (int i = 0; i < outList.size; ++i) {
            void* item = ((void**)outList.data)[i];
            hkCachedHashMap_insert_b5b10(&byName, (*(const char* (**)(void*))(*(char**)item + 0x10))(item), item);
        }
        for (int i = 0; i < classArr.size; ++i) {
            void* cls = ((void**)classArr.data)[i];
            if (hkCachedHashMap_getWithDefault(&byName, (*(const char* (**)(void*))(*(char**)cls + 0x10))(cls), 0)) {
                void* cls2 = ((void**)classArr.data)[i];
                hkCachedHashMap_remove_b5d60(&byName, (*(const char* (**)(void*))(*(char**)cls2 + 0x10))(cls2));
            }
        }

        char valid;  // rbp+0x270
        long long it = hkCachedHashMap_getIterator_b59a0(&byName);
        hkCachedHashMap_isValid(&byName, &valid, it);
        while (valid) {
            void* v = hkCachedHashMap_getValue(&byName, it);
            const char* k = (*(const char* (**)(void*))(*(char**)v + 0x10))(v);
            dataWorld->copyClassFromWorld(k, (hkDataWorld*)dict);
            it = hkCachedHashMap_hkStringMapOperations_getNext(&byName, it);
            hkCachedHashMap_isValid(&byName, &valid, it);
        }

        hkCachedHashMap_dtor_b55b0(&unused);
        hkCachedHashMap_dtor_b55b0(&byName);

        outList.size = 0;
        if (outList.capacityAndFlags >= 0)
            hkFree(hkContainerTempAllocator_s_alloc, outList.data, (outList.capacityAndFlags & 0x3FFFFFFF) << 3);
        result = 0;
    }

cleanup:
    hkMapBase_clearAndDeallocate_a66b0(&patchIndex, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&patchIndex);
    hkMapBase_clearAndDeallocate_a66b0(&done, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&done);
    hkDataWorldDict_dtor_5b960(dict);

    pairArr.size = 0;
    if (pairArr.capacityAndFlags >= 0)
        hkFree(hkContainerHeapAllocator_s_alloc, pairArr.data, (pairArr.capacityAndFlags & 0x3FFFFFFF) << 4);
    pairArr.data = 0;
    pairArr.capacityAndFlags = 0x80000000;

    classArr.size = 0;
    if (classArr.capacityAndFlags >= 0)
        hkFree(hkContainerTempAllocator_s_alloc, classArr.data, (classArr.capacityAndFlags & 0x3FFFFFFF) << 3);
    return result;
}
