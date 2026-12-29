// name: StringInternMap_GetOrInsert  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// sub_1415c0f90 -- global std::map<u64, std::string> (head ptr @DAT_14369ad38; node: left,parent,right,color,isnil@+0x19,key@+0x20,
// std::string @+0x28 [VS2017 layout: buf/ptr, size @+0x10, res @+0x18]) interning lookup:
//   key = hash(s); if found(key) -> return its c_str; else emplace(key), node.str.assign(s, strlen(s)); sub_1415c1cc0(0x21, s);
//   node = map[key] (lower_bound; emplace if absent); return node.str.c_str()
// True extent 379 bytes (functions.csv truncates at the first ret).
#include <intrin.h>
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" u64* DAT_14369ad38;
extern "C" u64 StringIntern_GetOrAdd(const char*, const char*);  // 1401138a0
extern "C" u64* StringInternMap_CreateNode(char, u64*, u64**);  // 140116010
extern "C" void MapU64_InsertHint(char, u64**, u64*, u64*, u64*);  // 140116050
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" void SendMarketplaceEvent_c1cc0(int, const char*);  // 1415c1cc0

#define ISNIL(p) (*(char*)((long long)(p) + 0x19))

namespace {
// std::map::lower_bound + "key < where->key -> end()" check; returns head when absent.
__forceinline u64* lb(u64* head /* src: GUESS (medium) */, u64* node /* src: GUESS (medium) */, u64 key /* src: GUESS (medium) */) {
    u64* where = head;  // src: GUESS (medium)
    if (ISNIL(node) == 0) {
        do {
            if (node[4] < key)
                node = (u64*)node[2];
            else {
                where = node;
                node = (u64*)node[0];
            }
        } while (ISNIL(node) == 0);
        if (where == head || key < where[4]) where = head;
    }
    return where;
}
}

extern "C" u64* sub_1415c0f90(const char* s /* src: GUESS (high) */) {
    u64* kp;  // src: GUESS (medium) (out-slot holding the key pointer for the map insert)
    u64 key = StringIntern_GetOrAdd(s, s);  // src: GUESS (medium) (string hash)
    u64* head = g_pNode_3;  // src: GUESS (medium) (map head sentinel)
    u64* root = (u64*)head[1];  // src: GUESS (medium) (map root node)
    char isnil = ISNIL(root);  // src: GUESS (medium) (root nil flag)
    u64* node = lb(head, root, key);  // src: GUESS (medium) (lower_bound result)
    if (node == head) {
        node = lb(head, root, key);
        if (node == head) {
            kp = &key;
            u64* nn = StringInternMap_CreateNode(isnil, head, &kp);  // src: GUESS (medium) (newly created node)
            MapU64_InsertHint(isnil, &kp, node, nn + 4, nn);
            node = kp;
        }
        u64 len = -1;  // src: GUESS (high) (strlen counter)
        do { ++len; } while (s[len] != 0);
        std_string_assign_0d1b0(node + 5, s, len);  // assign string into node
        SendMarketplaceEvent_c1cc0(0x21, s);  // logging hook, kept as-is
        head = g_pNode_3;
        node = lb(head, (u64*)head[1], key);
        if (node == head) {
            kp = &key;
            u64* nn = StringInternMap_CreateNode(0, head, &kp);  // src: GUESS (medium) (newly created node)
            MapU64_InsertHint(0, &kp, node, nn + 4, nn);
            node = kp;
        }
    }
    u64* str = node + 5;  // src: GUESS (medium) (std::string inside node)
    if (node[8] > 0xf) str = (u64*)*str;  // heap buffer pointer when capacity > 15
    return str;
}
