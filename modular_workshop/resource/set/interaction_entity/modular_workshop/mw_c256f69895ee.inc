{"mw_c256f69895ee"
{on "add_weapon_sound" overload
		("M2HB")
		("ZB37")
	}

{on fire "mgun2"
{if effector "stuff weapon" {with_effector {call "fire"}}}
}

{on fire "mgun3"
{if effector "stuff weapon" {with_effector {call "fire"}}}
}

{on fire "mgun4"
{if effector "stuff weapon" {with_effector {call "fire"}}}
}

{on fire "mgun5"
{if effector "stuff weapon" {with_effector {call "fire"}}}
}

{on fire "mgun6"
{if effector "stuff weapon" {with_effector {call "fire"}}}
}

{on fire "gun" overload
		{view start "cw_bafd83ef17_flashbarrel1"}
		{view start "cw_bafd83ef17_flashbarrel1smoke"}
		{ani_play "fire"}
	
{view start "cw_bafd83ef17_flashbarrelsmall"}

{play_sound "cw_bafd83ef17_action_recoil_Cannon"}

{play_sound "cw_bafd83ef17_Cannon_Mid"}

{play_sound "cw_bafd83ef17_Cannon_Far"}

{call "cw_bafd83ef17_small_terrain_fx"}
}

{on "cw_bafd83ef17_small_terrain_fx"
		{if not rain
			{if terrain_fx "ground"
				{view start "cw_bafd83ef17_small_ground_fx"}
			else terrain_fx "mud"
				;//none
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_bafd83ef17_small_sand_fx"}
			else terrain_fx "snow"
				{view start "cw_bafd83ef17_small_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_bafd83ef17_small_snow_fx"}
			else
				{view start "cw_bafd83ef17_small_ground_fx"}
			}
		else
			{if terrain_fx "ground"
				{view start "cw_bafd83ef17_small_ground_r_fx"}
			else terrain_fx "water"
				;//none
			else terrain_fx "shallow_water"
				;//none
			else terrain_fx "sand"
				{view start "cw_bafd83ef17_small_sand_r_fx"}
			else terrain_fx "snow"
				{view start "cw_bafd83ef17_small_snow_fx"}
			else terrain_fx "ice"
				{view start "cw_bafd83ef17_small_snow_fx"}
			else
				{view start "cw_bafd83ef17_small_ground_r_fx"}
			}
		}
	}

{on fire "mgun7" overload
		{play_sound "cw_9de5fbf560_MultiBarrel_action_recoil"}
		{play_sound "cw_9de5fbf560_MultiBarrel_head_mid"}
		{play_sound "cw_9de5fbf560_MultiBarrel_head_far"}
		{tags add "cw_9de5fbf560_firing"}
		{delay 0.001
			{tags remove "cw_9de5fbf560_firing"}
			{play_sound "cw_9de5fbf560_MultiBarrel_tail_close"}
			{play_sound "cw_9de5fbf560_MultiBarrel_tail_mid"}
			{play_sound "cw_9de5fbf560_MultiBarrel_tail_far"}
		}
		
		{if	
			name "00"
				{call "fire_barrel00"}
				{view show "cw_9de5fbf560_flashbarrel00"}
				{view start "cw_9de5fbf560_flashbarrel00"}
				{ani_play "fire00"}
				{view start "cw_9de5fbf560_shell00"}
				{view start "cw_9de5fbf560_smoke00"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell00"}
					{view pause "cw_9de5fbf560_smoke00"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel00"}
					{view pause	"cw_9de5fbf560_flashbarrel00"}
				}
		
		else 
			name "01"
				{call "fire_barrel01"}
				{view show "cw_9de5fbf560_flashbarrel01"}
				{view start "cw_9de5fbf560_flashbarrel01"}
				{ani_play "fire01"}
				{view start "cw_9de5fbf560_shell01"}
				{view start "cw_9de5fbf560_smoke01"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell01"}
					{view pause "cw_9de5fbf560_smoke01"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel01"}
					{view pause	"cw_9de5fbf560_flashbarrel01"}
				}
		
		else 
			name "02"
				{call "fire_barrel02"}
				{view show "cw_9de5fbf560_flashbarrel02"}
				{view start "cw_9de5fbf560_flashbarrel02"}
				{ani_play "fire02"}
				{view start "cw_9de5fbf560_shell02"}
				{view start "cw_9de5fbf560_smoke02"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell02"}
					{view pause "cw_9de5fbf560_smoke02"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel02"}
					{view pause	"cw_9de5fbf560_flashbarrel02"}
				}
		
		else 
			name "03"
				{call "fire_barrel03"}
				{view show "cw_9de5fbf560_flashbarrel03"}
				{view start "cw_9de5fbf560_flashbarrel03"}
				{ani_play "fire03"}
				{view start "cw_9de5fbf560_shell03"}
				{view start "cw_9de5fbf560_smoke03"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell03"}
					{view pause "cw_9de5fbf560_smoke03"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel03"}
					{view pause	"cw_9de5fbf560_flashbarrel03"}
				}
		
		else 
			name "04"
				{call "fire_barrel04"}
				{view show "cw_9de5fbf560_flashbarrel04"}
				{view start "cw_9de5fbf560_flashbarrel04"}
				{ani_play "fire04"}
				{view start "cw_9de5fbf560_shell04"}
				{view start "cw_9de5fbf560_smoke04"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell04"}
					{view pause "cw_9de5fbf560_smoke04"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel04"}
					{view pause	"cw_9de5fbf560_flashbarrel04"}
				}
		
		else 
			name "05"
				{call "fire_barrel05"}
				{view show "cw_9de5fbf560_flashbarrel05"}
				{view start "cw_9de5fbf560_flashbarrel05"}
				{ani_play "fire05"}
				{view start "cw_9de5fbf560_shell05"}
				{view start "cw_9de5fbf560_smoke05"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell05"}
					{view pause "cw_9de5fbf560_smoke05"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel05"}
					{view pause	"cw_9de5fbf560_flashbarrel05"}
				}
		
		else 
			name "06"
				{call "fire_barrel06"}
				{view show "cw_9de5fbf560_flashbarrel06"}
				{view start "cw_9de5fbf560_flashbarrel06"}
				{ani_play "fire06"}
				{view start "cw_9de5fbf560_shell06"}
				{view start "cw_9de5fbf560_smoke06"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell06"}
					{view pause "cw_9de5fbf560_smoke06"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel06"}
					{view pause	"cw_9de5fbf560_flashbarrel06"}
				}
		
		else 
			name "07"
				{call "fire_barrel07"}
				{view show "cw_9de5fbf560_flashbarrel07"}
				{view start "cw_9de5fbf560_flashbarrel07"}
				{ani_play "fire07"}
				{view start "cw_9de5fbf560_shell07"}
				{view start "cw_9de5fbf560_smoke07"}
				{delay 0.12 "cw_9de5fbf560_shell_off"
					{view pause "cw_9de5fbf560_shell07"}
					{view pause "cw_9de5fbf560_smoke07"}
				}
				{delay 0.2 "cw_9de5fbf560_fire"
					{view hide	"cw_9de5fbf560_flashbarrel07"}
					{view pause	"cw_9de5fbf560_flashbarrel07"}
				}
		
		}
	}

{on spawn {inherited}
{add_view "tank_canon_fire_50_57"			"cw_bafd83ef17_flashbarrelsmall"		"foresight1"}

{link_sound		"cw_bafd83ef17_action_recoil_Cannon"		"weapon/shot/cannon/s1/recoil/Shared/Cannon/"}

{link_sound		"cw_bafd83ef17_Cannon_Mid"				"weapon/shot/cannon/s2/d2/Shared/Cannon_50to57mm/"}

{link_sound		"cw_bafd83ef17_Cannon_Far"				"weapon/shot/cannon/s2/d3/Shared/Cannon_50to57mm/"}

{add_view "flash_gun_big"		"cw_9de5fbf560_flashbarrel00"	"shooter00"}

{add_view "flash_gun_big"		"cw_9de5fbf560_flashbarrel01"	"shooter01"}

{add_view "ejectsmoke_big"		"cw_9de5fbf560_smoke00"		"fxshell1"}

{add_view "ejectsmoke_big"		"cw_9de5fbf560_smoke01"		"fxshell2"}

{add_view "shell_hmgun"		"cw_9de5fbf560_shell00"		"fxshell1"}

{add_view "shell_hmgun"		"cw_9de5fbf560_shell01"		"fxshell2"}

{link_sound			"cw_9de5fbf560_MultiBarrel_action_recoil"			"weapon/action/recoil/closed_bolt_HMG/"}

{link_sound			"cw_9de5fbf560_MultiBarrel_tail_close" 			"weapon/shot/smallarms/s4/d1/USA/M2HB/Gun_Mounts/M33_DualMount_Tail/"}

{link_sound			"cw_9de5fbf560_MultiBarrel_head_mid" 				"weapon/shot/smallarms/s4/d2/USA/M2HB/Gun_Mounts/M33_DualMount_Head/"}

{link_sound			"cw_9de5fbf560_MultiBarrel_tail_mid" 				"weapon/shot/smallarms/s4/d2/USA/M2HB/Gun_Mounts/M33_DualMount_Tail/"}

{link_sound			"cw_9de5fbf560_MultiBarrel_head_far" 				"weapon/shot/smallarms/s4/d3/USA/M2HB/Gun_Mounts/M33_DualMount_Head/"}

{link_sound			"cw_9de5fbf560_MultiBarrel_tail_far" 				"weapon/shot/smallarms/s4/d3/USA/M2HB/Gun_Mounts/M33_DualMount_Tail/"}
}
}
