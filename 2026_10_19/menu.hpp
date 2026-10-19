#pragma once

namespace Travel{
    struct option{
        const char* const title;
        const Travel::option* (*func)(const option* current);
        const Travel::option* parent;

        const Travel::option* const *children;
        const int children_count;
    };
}
