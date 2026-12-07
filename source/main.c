#include <orbis/libkernel.h>
#include <orbis/Sysmodule.h>
#include <orbis/SystemService.h>

int _main(void)
{
    int ret;

    ret = sceSysmoduleLoadModuleInternal(
        ORBIS_SYSMODULE_INTERNAL_SYSTEM_SERVICE
    );

    if (ret < 0)
        return ret;

    ret = sceSystemServiceLoadExec("exit", NULL);

    return ret;
}
