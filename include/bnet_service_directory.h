// bnet_service_directory.h -- where the client library finds Bethesda.net's services: host, port and path of each.
// src: GUESS (confidence: medium) (what the constructor 141383560 writes)
#pragma once
#include "bnet_inline_string.h"

namespace bnet {
constexpr int kServices = 20;

using PathText = bnet::InlineString<256>;
struct Service {
    bnet::InlineString<2048> host;  // 000
    PathText path;                  // 810
    unsigned short port;            // 920
    short pad922;                   // 922
    int unk924;                     // 924
    bool hasUnk924;                 // 928
    char pad929[7];                 // 929
};
static_assert(offsetof(Service, path) == 0x810 && offsetof(Service, port) == 0x920 && sizeof(Service) == 0x930, "Service layout");
struct ServiceDirectory {
    Service services[kServices];  // 0000
    int environment;              // b7c0
    char unkb7c4[0xC];            // b7c4
    void* unkb7d0;                // b7d0
    bool unkb7d8;                 // b7d8
};
static_assert(offsetof(ServiceDirectory, environment) == 0xB7C0 && offsetof(ServiceDirectory, unkb7d8) == 0xB7D8, "ServiceDirectory layout");
}  // namespace bnet
