// bnet_content_url.h -- what the requests about one mod have in common; their address is "/ugcmods/v2/content/<id>" and what follows.
// src: EXE (the address), GUESS (confidence: medium) (the numbers as the requests use them)
#pragma once
#include "bnet_b_request.h"
#include "bnet_url.h"

namespace bnet {

constexpr int kModsService = 10;
constexpr int kPut = 2;

}  // namespace bnet
