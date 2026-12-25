// LocationDiscovery::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MapMarkerData;

struct LocationDiscovery__Event {
    MapMarkerData* mapMarkerData;             // 00
    char* worldspaceID;                       // 08
};

static_assert(sizeof(LocationDiscovery__Event) == 0x10, "LocationDiscovery__Event layout");
static_assert(offsetof(LocationDiscovery__Event, mapMarkerData) == 0x00, "LocationDiscovery__Event layout");
static_assert(offsetof(LocationDiscovery__Event, worldspaceID) == 0x08, "LocationDiscovery__Event layout");
