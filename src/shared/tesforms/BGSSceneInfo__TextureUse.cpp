// BGSSceneInfo__TextureUse: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneInfo__TextureUse.h
#include "types/BGSSceneInfo__TextureUse.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418021e0[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
struct Opaque_140215ec0_a2;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long* sub_1402165f0();
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HashNode {
    HashNode* next;
    void* key;
    bool value;
};

struct HashTable {
    void** vftable;
    uint64_t unk08;
    HashNode** buckets;
    uint32_t count;
    uint32_t pad1C;

    __forceinline uint32_t Hash(void* key) {
        return (*(uint32_t(__fastcall**)(HashTable*, void*))((char*)vftable + 0x08))(this, key);
    }
    __forceinline bool Equal(void* k1, void* k2) {
        return (*(bool(__fastcall**)(HashTable*, void*, void*))((char*)vftable + 0x10))(this, k1, k2);
    }
    __forceinline void Assign(HashNode* node, void* key, bool val) {
        (*(void(__fastcall**)(HashTable*, HashNode*, void*, bool))((char*)vftable + 0x18))(this, node, key, val);
    }
    __forceinline HashNode* AllocNode() {
        return (*(HashNode * (__fastcall**)(HashTable*))((char*)vftable + 0x28))(this);
    }
};

}

// sub_140216360  name: BGSSceneInfo::TextureUse::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSShaderProperty::ForEachVisitor; 2 of 2 other sourced functions in this slot have the name)
// sub_140216360: BSShaderProperty::ForEachVisitor scalar deleting dtor (vptr store, optional free)
BGSSceneInfo__TextureUse* BGSSceneInfo__TextureUse::Destruct_140216360(char flags /* src: GUESS (medium) */) {
    SKD_FN(140216360);
    *((void**)this) = BSShaderProperty_ForEachVisitor_vftable;  // reset vptr to the visitor's vtable
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140215ec0  name: BGSSceneInfo::TextureUse::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSShaderProperty::ForEachVisitor; the LE vtables of the classes with this slot have it there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140215ec0: marks or inserts an active entry for key in the sub_1402165f0 hash map under TLS alloc tag 0x59
int BGSSceneInfo__TextureUse::sub_140215ec0(void* a2__p) {
    SKD_FN(140215ec0);
    Opaque_140215ec0_a2* textureKey = (Opaque_140215ec0_a2*)a2__p;
    (void)((void*)this);
    TagScope scope(0x59);
    if (textureKey) {
        HashTable* tbl = (HashTable*)sub_1402165f0();
        uint32_t idx = tbl->Hash(textureKey);
        HashNode* node = tbl->buckets[idx];
        while (node) {
            if (tbl->Equal(textureKey, node->key)) {
                if (node->value) {
                    return 0;
                }
                break;
            }
            node = node->next;
        }

        HashTable* tbl2 = (HashTable*)sub_1402165f0();
        uint32_t idx2 = tbl2->Hash(textureKey);
        HashNode* node2 = tbl2->buckets[idx2];
        while (node2) {
            if (tbl2->Equal(textureKey, node2->key)) {
                node2->value = true;
                return 0;
            }
            node2 = node2->next;
        }

        HashNode* newNode = tbl2->AllocNode();
        tbl2->Assign(newNode, textureKey, true);
        newNode->next = tbl2->buckets[idx2];
        tbl2->buckets[idx2] = newNode;
        ++tbl2->count;
    }
    return 0;
}
