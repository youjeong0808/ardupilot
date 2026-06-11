#include "Copter.h"

bool ModeCustomFollow::init(bool ignore_checks)
{
    return ModeLoiter::init(ignore_checks);
}

void ModeCustomFollow::run()
{
    ModeLoiter::run();
}
