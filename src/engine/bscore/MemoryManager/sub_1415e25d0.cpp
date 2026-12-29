// name: MarketplaceItems::GetOrCreate  // src: GUESS (confidence: medium) (std::map lookup by name; makes and adds an entry if there is none)
// sub_1415e25d0: the Creations menu's own entry for a creation's id, made anew when the menu does not know the creation yet. Frees the id string, which
// is passed by value.
#include "marketplace_category.h"
#include "msvc_string_make.h"
#include "msvc_tree.h"
#include "global_names.h"  // global names

namespace {
// ItemNode: a node of std::map<std::string, MarketplaceItem*>; src: GUESS (confidence: high)
struct ItemNode : msvc::TreeNode {
    MarketplaceItem* item;  // 40
};
}

extern "C" msvc::Tree DAT_14369ae40;  // all entries that the menu knows, by id
extern "C" MarketplaceItem* MarketplaceContent_ctor_bde20(void* room, BSStringRaw* id);  // 1415bde20: constructor; frees the string (its other two parameters are never read)
extern "C" char* std_Tree_Buynode_25820(void* items, void* unused, void* key);  // 140125820: std::_Tree::_Buynode: takes the key's text
extern "C" void* std_Tree_Emplace_hint_unique(void* items, void* place, void* hint, void* key, void* node);  // 140125880: std::_Tree::_Insert_hint

namespace {

__forceinline msvc::TreeNode* Find(const msvc::String& key) {
    msvc::TreeNode* head = g_pMapNode.head;
    msvc::TreeNode* node = msvc::LowerBound(g_pMapNode, key);
    return node == head || msvc::IsLess(key, node->key) ? head : node;
}

// std::map::operator[]
__forceinline MarketplaceItem*& ItemOf(msvc::String& key) {
    ItemNode* node = (ItemNode*)msvc::LowerBound(g_pMapNode, key);
    if (node == g_pMapNode.head || msvc::IsLess(key, node->key)) {
        msvc::String* moved = &key;
        ItemNode* newNode = (ItemNode*)std_Tree_Buynode_25820(&g_pMapNode, nullptr, &moved);
        ItemNode* place;
        std_Tree_Emplace_hint_unique(&g_pMapNode, &place, node, &newNode->key, newNode);
        node = place;
    }
    return node->item;
}

__forceinline MarketplaceItem* NewItem(const BSStringRaw* id) {
    void* room = game::Allocate(sizeof(MarketplaceItem));
    if (!room)
        return nullptr;
    BSStringRaw copy;
    copy.Construct(id->data);
    return MarketplaceContent_ctor_bde20(room, &copy);
}

}  // namespace

extern "C" MarketplaceItem* sub_1415e25d0(BSStringRaw* id /* src: GUESS (high) */) {
    msvc::String key;  // src: GUESS (high)
    msvc::ConstructString(&key, BSStringRaw::OrEmpty(id->data));

    MarketplaceItem* item;  // src: GUESS (high)
    msvc::TreeNode* found = Find(key);  // src: GUESS (high)
    if (found != g_pMapNode.head) {
        item = ((ItemNode*)found)->item;
    } else {
        item = NewItem(id);
        ItemOf(key) = item;
    }
    key.Tidy();
    id->Free();
    return item;
}
